#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const char* lirik = "muhammad rezky pratama nim: 242046";
const int WIDTH = 16; // lebar LCD nya

void setup() {
  lcd.begin(WIDTH, 1);
  lcd.clear();
}

void loop() {
  int panjang = strlen(lirik);

  //DARI KANAN KE KIRI
  for (int pos = WIDTH; pos >= -panjang; pos--) {
    lcd.setCursor(0, 0);
    for (int i = 0; i < WIDTH; i++) {
      int index = i - pos;
      if (index >= 0 && index < panjang)
        lcd.print(lirik[index]);
      else
        lcd.print(" ");  //layar kosong
    }
    delay(150);
  }

  delay(500); // jeda di ujung kiri

  //GERAK DARI KIRI KE KANAN
  for (int pos = -panjang; pos <= WIDTH; pos++) {
    lcd.setCursor(0, 0);
    for (int i = 0; i < WIDTH; i++) {
      int index = i - pos;
      if (index >= 0 && index < panjang)
        lcd.print(lirik[index]);
      else
        lcd.print(" ");
    }
    delay(150);
  }

  delay(500); // jeda di ujung kanan
}
