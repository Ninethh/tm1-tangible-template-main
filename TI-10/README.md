# Session 10 · Polish and demo day

**Thu 03/12** · _Stress tests, debugging, documentation and the demo format_

**Team:** Laia Formiga, Nineth Lagos, Pau Pujadas i Ivanna Yakubiak.

---

## Challenge: Public demo

Your object on show for an hour. Visitors use it without help; you watch, film and take notes.

**Must have** (tick each box when it works: edit this file and change `[ ]` to `[x]`)

- [x] Working for the whole round
- [x] Resets itself, no maker touching it
- [x] Film at least three visitors
- [x] Note every hesitation you see

**Hand in by 11:30**

- Videos of visitors
- Your notes (in this README)
  Notes:
  -Els visitors no tenien clar què havien de fer o com funcionava.
  -Els resultava un robot que funcionava per atraure a la gent.
  -El disseny i la estètica els hi agradava.
  -Per moments no sabien com continuar interectuant. 
  
- Then complete the [final project](../final-project/README.md)

---

## What we built

Robby es un robot fet per nens. És un robot que mou el seu braç i respón amb sons depenen de que tan alt li parles. Respón amb sons més
positius o negatius de forma que et pot donar una resposta de forma aleatoria. 
## Materials



| Component / material | Quantity | Notes |
| --- | --- | --- 
| Arduino Uno | 1 | 
| Sensor d'ultraso| 1 | 
| Buzzer| 1 |
| Micròfon| 1 |
| Tira de LEDs| 1 |
| Alimentació externa| 1 |
| Servo motor | 1 |
| Cables | 1 |
| Robot imprés en 3D | 1 | Fet per nosaltres
| Braç de robot imprés en 3D | 1 | Fet per nosaltres
| Peus de robot imprés en 3D | 1 | Fet per nosaltres 
| Suport per Arduino Uno i Protoboard en 3D | 1 |


## Photo

![Public demo: photo](foto_robby.jpg)

_More photos? Add them to `media/` and copy the line above with the new file name (`photo-2.jpg`, …)._

## Video

_Edit this file on github.com and drag your `.mp4` (under 10 MB) here, or paste an unlisted YouTube link._

## Code

- _No sketch this session. Project code lives in [`final-project/project/`](../final-project/project/)._

## What we saw

| Visitor | What they did | Where they hesitated |
| --- | --- | --- |
| 1 | S'han apropat i han parlat amb l'objecte igual que interectuat amb el robot de diferents formes com tocant-lo. | No sabien quant esperar per una resposta.|
| 2 | S'ha apropat per parlar-li. | No enten com funciona, que tan apropar-se o quan rebrà una resposta.|
| 3 | S'han apropat i han parlat amb l'objecte igual que interectuat amb el robot de diferents formes com tocant-lo. | Pensava que parlaria com a tal i no es comunicaria per sons. |
| 4 | S'han apropat i han parlat amb l'objecte igual que interectuat amb el robot de diferents formes com tocant-lo. | Pensava que s'escolaria més alt.|

## Review cards

Bastantes persones no entenien que havien de fer o com apropar-se. Segurament hauriem hagut de deixar més clar amb un cartell o algún indicador com iniciar a comunicar-se amb el robot. 
En ocasions al apropar-se en Robby movia el braç com se li indicava, però les persones al meure's bastant havien d'esperar que parés per poder escoltar altres interaccions. 
També alguns s'esperaven que parlés en català. 
Algunes persones no escoltaven les interaccions, tot i el buzzer estar al màxim so. 

## Problems and fixes

Al principi el robot no parava de moure el braç i ens haviem d'apropar excesivament. Amb el mateix codi vam cambiar les distàncies i ho vam poder fer més pràctic. Tot i que no entenia a vegades quan hi havia roba molt aprop.
Vam calcular malament les mesures de la caixa perquè no vam tindre en compte tot el cablejat que acompanyaria el projecte. Ho hem solucionat tapant els cables amb gelatina blava. 
El cablejat en ocasions es movia molt i a vegades no s'agafava bé a l'arduino. Ha estat fàcil de solucionar perquè era simplement col·locar-ho.


## Going further

No.

## Use of AI

Hem utilitzat la IA per corretgir el codi, buscar com fer certs sons i entendre de forma general com fer funcionar la codificació. 
