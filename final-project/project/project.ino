
#include <Servo.h>
#include <FastLED.h>

// ==========================
// ULTRASONIC SENSOR
// ==========================

#define TRIG 3
#define ECHO 11

// ==========================
// SERVO (180 DEGREES)
// ==========================

Servo needle;
#define SERVO_PIN 4

// Actual servo positions
#define SERVO_CENTER 90
#define SERVO_LEFT 120
#define SERVO_RIGHT 20

// ==========================
// LEDS
// ==========================

#define NUM_LEDS 60
#define DATA_PIN 6

CRGB leds[NUM_LEDS];

// ==========================
// BUZZER
// ==========================

#define BUZZER_PIN 8

// ==========================
// MICROPHONE
// ==========================

#define MIC_PIN A0

int llindarParlar = 10;
int llindarFort = 70;

// ==========================
// VARIABLES
// ==========================

bool saludat = false;

bool conversaEnCurs = false;
bool sorollFortDetectat = false;

unsigned long tempsUltimSoroll = 0;
unsigned long tempsUltimSo = 0;

const unsigned long intervalSo = 2500;
const unsigned long pausaResposta = 700;


// ==========================
// SETUP
// ==========================

void setup() {

  Serial.begin(9600);

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);

  pinMode(MIC_PIN, INPUT);

  // Servo stays detached until greeting
  pinMode(BUZZER_PIN, OUTPUT);

  FastLED.addLeds<WS2812B, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.setBrightness(20);
  FastLED.clear();
  FastLED.show();

  randomSeed(analogRead(A2));

}


// ==========================
// MEASURE DISTANCE
// ==========================

int mesurarDistancia() {

  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG, LOW);

  long durada = pulseIn(ECHO, HIGH, 25000);

  if (durada == 0) {
    return 0;
  }

  return durada * 0.0343 / 2;

}


// ==========================
// MEASURE SOUND
// ==========================

int mesurarSo() {

  int valorMinim = 1023;
  int valorMaxim = 0;

  unsigned long inici = millis();

  while (millis() - inici < 30) {

    int lectura = analogRead(MIC_PIN);

    if (lectura < valorMinim) {
      valorMinim = lectura;
    }

    if (lectura > valorMaxim) {
      valorMaxim = lectura;
    }

  }

  return valorMaxim - valorMinim;

}


// ==========================
// MAIN LOOP
// ==========================

void loop() {

  int cm = mesurarDistancia();

  Serial.print("Distance: ");
  Serial.println(cm);


  // ==========================
  // NOBODY DETECTED
  // ==========================

  if (cm == 0 || cm >= 100) {

    colorLEDs(CRGB::Blue);

    saludat = false;

    conversaEnCurs = false;
    sorollFortDetectat = false;

    noTone(BUZZER_PIN);

  }


  // ==========================
  // PERSON DETECTED
  // ==========================

  else {

    int intensitat = map(cm, 100, 10, 0, 255);

    intensitat = constrain(intensitat, 0, 255);

    CRGB color = blend(
      CRGB::Blue,
      CRGB::Green,
      intensitat
    );

    colorLEDs(color);


    // ==========================
    // MICROPHONE DETECTION
    // ==========================

    int nivellSo = mesurarSo();

    Serial.print("Sound intensity: ");
    Serial.println(nivellSo);


    if (nivellSo >= llindarParlar) {

      conversaEnCurs = true;

      tempsUltimSoroll = millis();

      if (nivellSo >= llindarFort) {
        sorollFortDetectat = true;
      }

    }


    // ==========================
    // ROBOT RESPONSE DELAY
    // ==========================

    if (
      conversaEnCurs &&
      millis() - tempsUltimSoroll >= pausaResposta &&
      millis() - tempsUltimSo >= intervalSo
    ) {

      sorollGat(sorollFortDetectat);

      tempsUltimSo = millis();

      conversaEnCurs = false;
      sorollFortDetectat = false;

    }


    // ==========================
    // SERVO GREETING
    // ==========================

    if (cm <= 30 && !saludat) {

      saludat = true;

      saludar();

      tempsUltimSo = millis();

    }

  }

  delay(50);

}


// ==========================
// LED CONTROL
// ==========================

void colorLEDs(CRGB color) {

  fill_solid(leds, NUM_LEDS, color);

  FastLED.show();

}


// ==========================
// RANDOM ROBOT SOUNDS
// ==========================

void sorollGat(bool moltFort) {

  int tipus = random(0, 4);

  int frequenciaBase;

  switch (tipus) {

    case 0:
      frequenciaBase = 250;
      break;

    case 1:
      frequenciaBase = 350;
      break;

    case 2:
      frequenciaBase = 650;
      break;

    case 3:
      frequenciaBase = 300;
      break;

  }

  int quantitat;

  if (moltFort) {
    quantitat = random(4, 7);
  }
  else {
    quantitat = random(2, 5);
  }

  for (int i = 0; i < quantitat; i++) {

    int variacio = random(-50, 51);

    int frequencia = frequenciaBase + variacio;

    int durada = random(100, 250);

    if (tipus == 3) {
      frequencia -= i * 15;
    }

    tone(BUZZER_PIN, frequencia);

    delay(durada);

    noTone(BUZZER_PIN);

    delay(random(50, 130));

  }

}


// ==========================
// SERVO WAVING (180 DEGREES)
// ==========================

void saludar() {

  // Attach servo only when greeting

  needle.attach(SERVO_PIN);

  // Start at the central position
  needle.write(SERVO_CENTER);
  delay(400);

  // Greeting sound

  tone(BUZZER_PIN, 880, 200);
  delay(250);
  noTone(BUZZER_PIN);


  // Wave back and forth

  for (int i = 0; i < 3; i++) {

    needle.write(SERVO_LEFT);
    delay(250);

    needle.write(SERVO_CENTER);
    delay(200);

    needle.write(SERVO_RIGHT);
    delay(250);

    needle.write(SERVO_CENTER);
    delay(200);

  }


  // Return to exact center

  needle.write(SERVO_CENTER);
  delay(300);

  // Detach servo

  needle.detach();

}
