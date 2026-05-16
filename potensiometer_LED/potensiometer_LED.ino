#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int pinPot = A0;
int pinLed = 8;

// batas nilai potensiometer (silakan disesuaikan)
int threshold = 500;

void setup() {
  pinMode(pinPot, INPUT);
  pinMode(pinLed, OUTPUT);
  lcd.begin(16, 2);
}

void loop() {
  int sensor = analogRead(pinPot);

  lcd.setCursor(0, 0);

  if (sensor > threshold) {
    // POT di atas → LED PADAM
    lcd.print("LED PADAM     ");
    digitalWrite(pinLed, LOW);
    delay(200);

  } else {
    // POT di bawah → LED BERKEDIP
    lcd.print("LED MENYALA   ");

    digitalWrite(pinLed, HIGH);
    delay(300);
    digitalWrite(pinLed, LOW);
    delay(300);
  }
}
