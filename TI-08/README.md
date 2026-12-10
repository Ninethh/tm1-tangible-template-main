# Session 8 · Installations and making

**Thu 26/11** · _Tangible installations, robustness, materials, planning the build, 3D printed parts_

**Team:** Laia Formiga, Nineth Lagos, Pau Pujadas i Ivanna Yakubiak.

---

## Challenge: Pitch your final idea

One A3 poster and a 2-minute pitch of the playful tangible prototype you will build in sessions 9 and 10.

**Must have** (tick each box when it works: edit this file and change `[ ]` to `[x]`)

- [x] Name and a short description
- [x] 2–3 objectives
- [x] Sketch: input → logic → output
- [x] Materials list and build sketch

**Hand in by 11:30**

- Photo of the poster

---

## What we built

Hem construit un robot de entreteniment, que consisteix en saludar a la persona i contestar en el llenguatge propi a les preguntes que li fan.

## Materials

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
| Cables | 23 | |
| Robot imprès en 3D | 1 | Fet per nosaltres |
| Braç del robot en 3D | 1 | Fet per nosaltres |
| Peus del robot en 3D | 1 | Fet per nosaltres |
| Suport per Arduino Uno i Protoboard en 3D | 1 | |

## Photo

![Pitch your final idea: photo](media/cartell_robby.jpg)

## Video

https://github.com/user-attachments/assets/d1a3c147-c7d8-4957-ae70-ac06498cd81f

## Code

- No sketch this session. Project code lives in [`final-project/project/`](../final-project/project/).

## Our idea

- **Name:** ROBBY
- **Description:** És un robot que serveix com a entreteniment. No fa res massa útil però sí que et saluda i et respon a certes preguntes responent amb un to aleatori, per tal que puguis interpretar una resposta (com si fos una bola 8 d'aquelles que contesten preguntes de si o no). Està dirigit a qualsevol edat, ja que fins i tot els adults poden divertir-se preguntant-li coses, però sobretot està dirigit a nens més aviat petits.
- **Objectives:** fer que sigui funcional, fer que sigui divertit, intentar que sigui intuïtiu i agradable de veure
- **Input → logic → output:** la persona apropa al robot → el sensor de la distancia calcula la distancia i envia el número al sistema → moure el braç per saludar + leds ensenyen la resposta visualment.
- **Input → logic → output:** la persona parla al robot → el micro detecta la veu → el robot contesta amb el llenguatge propi.
- **Biggest risk:** La caixa i com integrar totes les parts dins de la caixa
- **Parts to 3D print:** Tota la estructura corporal

## Feedback from the pitch

Majotariament, les respostes que ens donaven els companys es basaven en la estructura del projecte

## Problems and fixes

Una de les problemes més greus que hem tingut ha sigut la tira de leds, que no funcionava amb el codi proposat, encara que hem canviat els leds pels uns altres proposades per Adelina, tampoc funciona. Una de les solucions que hem tingut va ser tornar als leds inicials que utilitzavem sempre en les sessions de classe.

## Use of AI

Vam utilitzar la IA per veure que podria estar fallant amb els leds, res del que proposava - funcionó, només canviar la tira de leds.
