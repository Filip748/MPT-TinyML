// Detektor trendu temperatury
// Nazwa nagłówka: <nazwa_projektu>_inferencing.h
#include <Pico_temperature_trend_inferencing.h>

#define N EI_CLASSIFIER_DSP_INPUT_FRAME_SIZE

float buf[N];
int count = 0;

void setup() {
  Serial.begin(115200);
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  // Okno przesuwne: usuń najstarszy odczyt i dodaj nowy
  memmove(buf, buf + 1, (N - 1) * sizeof(float));
  buf[N - 1] = analogReadTemp();

  if (count < N) {
    count++;
  }

  const char *label = "steady";

  if (count == N) {
    signal_t signal;
    numpy::signal_from_buffer(buf, N, &signal);

    ei_impulse_result_t result;
    run_classifier(&signal, &result, false);

    // Wybierz klasę z najwyższym wynikiem
    size_t best = 0;

    for (size_t i = 1; i < EI_CLASSIFIER_LABEL_COUNT; i++) {
      if (result.classification[i].value >
          result.classification[best].value) {
        best = i;
      }
    }

    label = result.classification[best].label;
  }

  Serial.println(label);

  // steady: dioda zgaszona
  // heating: szybkie miganie
  // cooling: wolne miganie
  if (strcmp(label, "heating") == 0) {
    for (int i = 0; i < 5; i++) {
      digitalWrite(LED_BUILTIN, HIGH);
      delay(100);
      digitalWrite(LED_BUILTIN, LOW);
      delay(100);
    }
  } else if (strcmp(label, "cooling") == 0) {
    digitalWrite(LED_BUILTIN, HIGH);
    delay(500);
    digitalWrite(LED_BUILTIN, LOW);
    delay(500);
  } else {
    digitalWrite(LED_BUILTIN, LOW);
    delay(1000);
  }
}