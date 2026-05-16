#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const char* lirik = "               tanteeeeeeee          sudah terbiasa terjadi.. tanteee          teman datang ketika lagi butuh saja         coba kalau lagi susah            meereka semua menghilang.........                                tanteeeeeeee                             tanteeeeee                             tanteeeeeee                "; // potong untuk contoh

void setup() {
  lcd.begin(16, 1);  // jenis LCD
}

void loop() {
  static int posisi = 0;
  int panjang = strlen(lirik);

  lcd.setCursor(0, 1);

  for (int i = 0; i < 16; i++) {
    // Tampilkan karakter satu per satu dari posisi berjalan
    if ((posisi + i) < panjang) {
      lcd.print(lirik[posisi + i]);
    } else {
      lcd.print(" "); // Spasi kalau habis teks
    }
  }

  posisi++;  // Geser posisi awal teks
  if (posisi > panjang) {
    posisi = 0; // buat Ulangi dari awal
  }

  delay(75); // Kecepatan scroll nya
}
