#include <Arduino.h>
#include "rgb_lcd.h"

rgb_lcd lcd;

const int BP0 = 0;
const int BP1 = 2;
const int BP2 = 12;

int etatBP0;
int etatBP1;
int etatBP2;

void setup()  {
  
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
  etatBP0 = digitalRead(BP0);
  etatBP1 = digitalRead(BP1);
  etatBP2 = digitalRead(BP2);

  lcd.setCursor(0, 0);
  lcd.printf("BP0:%d BP1:%d BP2:%d", etatBP0, etatBP1, etatBP2);

  Serial.printf("BP0: %d, BP1: %d, BP2: %d\n", etatBP0, etatBP1, etatBP2);
  delay(100);
}