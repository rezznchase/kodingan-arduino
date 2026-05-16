#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);


void setup() {
  lcd.begin(16, 2);
  lcd.setCursor(0,0);
  lcd.print("selamat");
  lcd.setCursor(5,1);
  lcd.print("datang");
  delay(500);
  lcd.clear();
}

void loop() {
  lcd.begin(16, 2);
  lcd.setCursor(4,0);
  lcd.print("dikampus");
  lcd.setCursor(0,1);
  lcd.print("kuning gading");
  delay(500);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("universitas dipa");
  delay(500);
  lcd.clear();
}
