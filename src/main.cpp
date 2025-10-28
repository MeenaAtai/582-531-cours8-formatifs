#include <Arduino.h>
#include <FastLED.h>
#include <M5_PbHub.h>
#include <MicroOscSlip.h>

#define BROCHE_ATOM_FIL_BLANC 32 // connecté

#define MA_BROCHE_ANGLE 32
#define MA_BROCHE_LUMIERE 32

#define CANAL_ANGLE 0
#define CANAL_LIGHT 1

// Le nombre 128 entre les < > ci-dessous est le nombre maximal d'octets réservés pour les messages entrants.
// Les messages sortants sont écrits directement sur la sortie et ne nécessitent pas de réservation d'octets supplémentaires.
MicroOscSlip<128> monOsc(&Serial);
M5_PbHub myPbHub;

void setup() {
  Wire.begin();
  myPbHub.begin();

  Serial.begin(115200);
}

void loop() {
  int maLectureAngle = myPbHub.analogRead(CANAL_ANGLE);
  monOsc.sendInt("/angle", maLectureAngle);

  int maLectureLight = myPbHub.analogRead(CANAL_LIGHT);
  monOsc.sendInt("/light", maLectureLight);

  delay(50);
}

