# TinyML Tutorial Film – Script

A tutorial film that takes us from "what is machine learning?" to a working temperature trend detector on a Raspberry Pi Pico, built in Edge Impulse and compared with a hand written model.

| # | Segment | Format | The viewer gets |
| --- | --- | --- | --- |
| 1 | Funny open | Live action, comedy | A reason to keep watching |
| 2 | What is machine learning? | Animation | The core idea and key terms |
| 3 | Why TinyML is cool | Animation | How it differs from regular ML |
| 4 | Optimization and quantization | Animation | How models get small enough |
| 5 | Our class project | Host + hardware | The goal of the film |
| 6 | Edge Impulse and account setup | Screen recording | A ready-to-use workspace |
| 7 | Microcontrollers and data collection | Screen + hardware | The firmware that feeds data |
| 8 | Hands-on tutorial | Live action + screen | A working model on the Pico |
| 9 | We taught a machine to feel temperature | Live action | A moment to celebrate and recap |
| 10 | Edge Impulse vs hand-written model | Animation + table | The trade-offs |
| 11 | Analysing the hand-written model, outro | Screen + animation | Full understanding and a closing gag |

## 1. Funny open

A short comedy sketch to hook the viewer.

## 2. What is machine learning?

The core idea, explained with animation.

- Classic programming rules + data = answers versus machine learning data + answers = rules.
- Why hand-written rules get messy with noisy signals.
- How a model learns: guess, measure the error, adjust the weights, repeat.
- Four key terms: dataset, label, training, inference.

## 3. Why TinyML is cool

What makes it special and popular.

- ML that runs on microcontrollers: small, eco, cheap.
- Comparison with regular ML on servers and the cloud: size, power, cost, internet dependency, speed.

## 4. Optimization and quantization

How a model is made small enough for a tiny chip.

- The problem: a laptop sized model won't fit.
- Three tricks: a small architecture, pruning and quantization 32-bit floats to 8-bit integers.
- The trade-off: about four times smaller and faster, for a small drop in accuracy.

## 5. Our class project

What we are going to build together.

- A temperature trend detector on a Raspberry Pi Pico that recognises **steady**, **heating** and **cooling**.
- Uses the Pico's built-in temperature sensor, so no extra wiring.
- Roadmap: collect data -> train -> optimize -> deploy -> test.

## 6. Edge Impulse and creating an account

Meet the tool that does the heavy lifting.

- What it is: a browser platform covering data, training, testing and deployment.
- Screen recording: sign up, confirm the email, create a project.
- Quick tour of the Studio: Data acquisition, Impulse design, Model testing, Deployment.

## 7. Programming microcontrollers and collecting data

Just enough embedded background.

- What a microcontroller is, and what the Pico offers.
- Setting up Arduino IDE for the Pico.
- A few lines of firmware that read the temperature once a second and send it over USB.
- Streaming that data into Edge Impulse with the data forwarder.

## 8. Hands-on tutorial

The main part: the full project, step by step.

1. **Collecting data** + (comedy scene): one host warms and cools the chip with hands, a hair dryer and an ice pack while the other directs like a film director. Gags: a mislabeled sample, a melting ice pack. The real point: good labels and varied data.
2. **Designing the impulse:** window size, a processing block and a classification block.
3. **Training and choosing the model:** compare the float and quantized versions and pick the smallest one that is accurate enough.
4. **Checking accuracy:** confusion matrix and testing on unseen data.
5. **Building the library:** export an Arduino library from Deployment.
6. **Uploading to the board:** add the library and flash the Pico.
7. **Testing on real hardware:** warm it, cool it, leave it alone, and watch the LED react. One honest miss, then a celebration.

## 9. We taught a machine to feel temperature

A short pause on the achievement.

- A quick recap: nobody wrote the rules, the chip learned them from examples.
- A teaser: could we have done this by hand?

## 10. Edge Impulse vs the hand written model

The trade offs, side by side.

- Compare accuracy, model size, speed, build effort and transparency.
- Neither wins everywhere: simple rules are tiny and clear, learned models handle complexity better.

| Criterion | Edge Impulse model | Hand written model |
| --- | --- | --- |
| Accuracy on the same test data | [XX]% | [XX]% |
| Model size | [XX] KB | [XX] KB |
| Inference time on the Pico | [XX] ms | [XX] ms |
| Effort to build | Fast, mostly clicking | Slower, needs maths and tuning |
| Handling noise and new situations | Learns from examples | Only as good as the rules |
| Transparency | Black box | Fully understandable |

## 11. Analysing the hand written model and outro

What the hand written model actually does.

- Code walk-through: a sliding window of readings, a fitted slope and thresholds for heating, cooling and steady.
- Where it struggles: noise and per-sensor tuning.
- Outro: a short recap, an invitation to try the project, and a last gag with the still buffering cloud assistant.
