# Final project

**Project name:** _…_
**Team:**  Laia Formiga, Nineth Lagos, Pau Pujadas i Ivanna Yakubiak.

Collect everything here from session 7 onwards. At the end you only put it together.

## The brief

Design and build a **playful tangible prototype**: a physical object that people want to touch, move or approach, and that answers them. Work in your group of 3–4 from session 7 to demo day.

Your project must:

- Sense a person with at least one input (button, knob, distance, light, knock, RFID…)
- Decide what to do with logic and states (`switch/case`, `millis()`)
- Answer with at least one output (light, movement, sound…)
- Live inside a finished object, not on a bare breadboard
- Work on demo day without anyone from the team helping or resetting it

## Materials you can use

| Category | Available |
| --- | --- |
| Board | Arduino Uno, USB cable, breadboard, jumper wires |
| Inputs | Push buttons, potentiometers, LDR, HC-SR04 distance sensor, piezo disc, sound sensor, DHT11, RC522 RFID reader and tags |
| Outputs | LEDs, WS2812B LED strip, SG90 micro servo, DC motor (with transistor or driver), buzzer |
| Electronics | Resistors (220 Ω, 330 Ω, 10 kΩ, 1 MΩ), 1000 µF capacitor, diodes |
| Power | USB power bank, battery pack, 5 V adapter |
| Making | Cardboard, MDF, 3D printing (send parts by session 9), hot glue, tape, zip ties, Velcro |

_Need something that is not on the list? Ask your teacher in session 7 or 8. List what you actually used in **Materials list** below._

---

## 1. The idea

- **Description:** _What is it, who is it for, and why is it fun to touch or use? (one short paragraph)_ És un robot que serveix com a entreteniment. No fa res massa útil però sí que et saluda i et respon a certes preguntes responent amb un to aleatori, per tal que puguis interpretar una resposta (com si fos una bola 8 d'aquelles que contesten preguntes de si o no). Està dirigit a qualsevol edat, ja que fins i tot els adults poden divertir-se preguntant-li coses, però sobretot està dirigit a nens més aviat petits.
- **Objectives:**
  1. _Fer que sigui funcional_
  2. _Fer que sigui divertit_
  3. _Intentar que sigui intuïtiu i agradable de veure_

**Interaction**

| The person… | The object senses… | The object answers with… |
| --- | --- | --- |
| _s'apropa_ | _quan el client s'apropa_ | _moviment del braç_ |

## 2. The build

**Code (commented):** [`project/project.ino`](project/project.ino)
Libraries used: _FastLED, Servo_

**Schematic** (by hand, Tinkercad Circuits or Fritzing)

![Schematic of the final project](media/schematic.png)

**Materials list**

| Component / material | Quantity | Notes |
| --- | --- | --- |
| Arduino Uno | 1 | |
| Sensor d'ultraso | 1 | |
| Buzzer | 1 | |
| Micròfon | 1 | |
| Gelatina blava | 1 | |
| Cartulina blava | 1 | |
| Cartulina verda | 1 | |
| Tira de LEDs | 1 | |
| Alimentació externa | 1 | |
| Servo motor | 1 | |
| Robot imprès en 3D | 1 | Fet per nosaltres |
| Braç del robot en 3D | 1 | Fet per nosaltres |
| Peus del robot en 3D | 1 | Fet per nosaltres |
| Suport per Arduino Uno i Protoboard en 3D | 1 | |
| _Enclosure materials, 3D printed parts…_ | | |

**Power:** _USB / battery / adapter, and why._

## 3. The proof

**Final video**

_Drag your `.mp4` (under 10 MB) here while editing on github.com, or paste an unlisted YouTube link._

**Photos of the process**

![Process photo](media/process-1.jpg)

**Photos of the result**

![Final result](media/result-1.jpg)

## 4. Demo day

_What did visitors do? Where did they hesitate? What did the review cards say? (Details in [session 10](../TI-10/README.md).)_

## 5. Reflection

- **What works well:** _…_
- **What we would improve:** _…_
- **What I learnt:** _…_

## 6. Use of AI

_Where did you use AI in the project, and what is your own work?_
