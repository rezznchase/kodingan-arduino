#include<LiquidCrystal.h>
LiquidCrystal lcd(13,12,10,9,8,7);
int row1 = 3;
int row2 = 2;
int row3 = 1;
int row4 = 0;
int col1 = 4;
int col2 = 5;
int col3 = 6;

// ======== Variabel tambahan ========
String line1 = "";
String line2 = "";
unsigned long lastScroll = 0;
int pos = 0;
bool scrolling = false;

void setup() {
  lcd.begin(16,2);
  pinMode(row1, OUTPUT);
  pinMode(row2, OUTPUT);
  pinMode(row3, OUTPUT);
  pinMode(row4, OUTPUT);

  pinMode(col1, INPUT_PULLUP);
  pinMode(col2, INPUT_PULLUP);
  pinMode(col3, INPUT_PULLUP);

  lcd.setCursor(0,0);
  lcd.print("selamat datang");
}

void loop() {

  // ==========================================================
  // SCAN TOMBOL 0
  // ==========================================================
  digitalWrite(row1, HIGH);
  digitalWrite(row2, HIGH);
  digitalWrite(row3, HIGH);
  digitalWrite(row4, LOW);

  if (digitalRead(col2) == 0) {
    line1 = "universitas dipa";
    line2 = "makassar";
    pos = 0;
    scrolling = true;    // mulai scroll
  }

  // ==========================================================
  // SCAN TOMBOL 4
  // ==========================================================
  digitalWrite(row1, HIGH);
  digitalWrite(row2, LOW);
  digitalWrite(row3, HIGH);
  digitalWrite(row4, HIGH);

  if (digitalRead(col1) == 0) {
    line1 = "242046";
    line2 = "rezky";
    pos = 0;
    scrolling = true;
  }

  // ==========================================================
  // SCAN TOMBOL 6
  // ==========================================================
  digitalWrite(row1, HIGH);
  digitalWrite(row2, LOW);
  digitalWrite(row3, HIGH);
  digitalWrite(row4, HIGH);

  if (digitalRead(col3) == 0) {
    line1 = "hello";
    line2 = "world";
    pos = 0;
    scrolling = true;
  }

  // ==========================================================
  // MENJALANKAN TEXT SCROLL TANPA MENGUNCI PROGRAM
  // ==========================================================
  if (scrolling == true) {
    if (millis() - lastScroll >= 200) {
      lastScroll = millis();

      // hapus baris atas
      lcd.setCursor(0,0);
      lcd.print("                ");

      // hapus baris bawah
      lcd.setCursor(0,1);
      lcd.print("                ");

      // tampilkan teks bergerak
      lcd.setCursor(pos,0);
      lcd.print(line1);

      lcd.setCursor(16 - pos - line2.length(), 1);
      lcd.print(line2);


      pos++;

      // ulang dari awal setelah selesai
      if (pos > 16) pos = 0;
    }
  }
}