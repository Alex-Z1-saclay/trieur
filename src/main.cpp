#include <Arduino.h>
#include "rgb_lcd.h"

rgb_lcd lcd;

const int BP0 = 0;
const int BP1 = 2;
const int BP2 = 12;
const int POTENTIOMETRE = 33;

int etatBP0;
int etatBP1;
int etatBP2;
int potentiometre;

void setup()  {
  
  analogReadResolution(12); // Valeurs de 0 à 4095
  pinMode(POTENTIOMETRE, INPUT);

  pinMode(BP0, INPUT_PULLUP);
  pinMode(BP1, INPUT_PULLUP);
  pinMode(BP2, INPUT_PULLUP);

  

  // Code exécuté une seule fois au démarrage
  Serial.begin(115200);
  Serial.printf("c'est parti :\n");

  Wire1.setPins(15, 5);
  lcd.begin(16, 2, LCD_5x8DOTS, Wire1);
  lcd.setRGB(0, 255, 0);
  lcd.printf("Ce code marche");
}

int i = 0;

void loop() {
  int valeurPot = analogRead(POTENTIOMETRE);
  int tensionPot = analogReadMilliVolts(POTENTIOMETRE); // mV

  lcd.setCursor(0, 0);
  lcd.printf("Pot: %4d       ", valeurPot);

  lcd.setCursor(0, 1);
  lcd.printf("Volt: %1d.%03d V", tensionPot / 1000, tensionPot % 1000);

  Serial.printf("Potentiometre: %d = %dmV\n", valeurPot, tensionPot);
  delay(100);




  /*etatBP0 = digitalRead(BP0);
  etatBP1 = digitalRead(BP1);
  etatBP2 = digitalRead(BP2);

  lcd.setCursor(0, 0);
  lcd.printf("BP0:%d, BP1:%d", etatBP0, etatBP1);
  lcd.setCursor(0, 1);
  lcd.printf("BP2:%d", etatBP2);

  Serial.printf("BP0: %d, BP1: %d, BP2: %d\n", etatBP0, etatBP1, etatBP2);
  delay(100);*/
}