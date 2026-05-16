#include <LiquidCrystal.h>

// Inisialisasi pin LCD: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const char nim[] = "242046";
const char nama[] = "muhammad rezky pratama";

void setup() {
  lcd.begin(16, 2); // LCD 16x2
}

void loop() {
  // ==== Baris 1: NIM di tengah dan berkedip ====
  lcd.setCursor((16 - strlen(nim)) / 2, 0); // posisikan di tengah
  lcd.print(nim);
  delay(500); // tampil 0.5 detik
  lcd.setCursor((16 - strlen(nim)) / 2, 0);
  lcd.print("      "); // hapus untuk efek kedip
  delay(50); // jeda sebelum muncul lagi

  // ==== Baris 2: Nama berjalan dari kanan ke kiri ====
  scrollNama();
}

void scrollNama() {
  static int posisi = 16; // posisi awal di luar layar kanan
  static unsigned long lastScroll = 0;
  unsigned long sekarang = millis();

  // Set kecepatan gerak (misal tiap 250 ms)
  if (sekarang - lastScroll >= 1) {
    lastScroll = sekarang;
    lcd.setCursor(0, 1);
    lcd.print("                "); // hapus baris 2

    lcd.setCursor(posisi, 1);
    lcd.print(nama);

    posisi--;
    if (posisi < -((int)strlen(nama))) {
      posisi = 16; // ulang dari kanan
    }
  }
}
