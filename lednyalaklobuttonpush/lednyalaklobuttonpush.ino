#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int buttonPin = 13;
int ledPin = 7;

bool isActive = false; // Status kalau LED dan LCD aktif
bool lastButtonState = HIGH; // Status tombol sebelumnya

//teks yang mau ditampilkan
String nama = "Muh. Rezky";
String nim  = "242046";
int posNama = 0;
int posNim = 0;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP); // Tombol aktif saat ditekan (NO) 
  pinMode(ledPin, OUTPUT);
  lcd.begin(16, 2);
  lcd.clear();
}

void loop() {
  bool currentButtonState = digitalRead(buttonPin);

  // logika pushbuttonya
  if (lastButtonState == HIGH && currentButtonState == LOW) {
    isActive = !isActive;
    delay(200);
  }
  lastButtonState = currentButtonState;

  if (isActive) {
    digitalWrite(ledPin, HIGH);

    // nama jalan ke kanan di baris atas
    lcd.setCursor(0, 0);
    lcd.print("                "); // hapus barisnya dulu
    lcd.setCursor(16 - posNama, 0);
    lcd.print(nama.substring(0, min(16, posNama)));

    //nama jalan ke kiri di baris bawah
    lcd.setCursor(0, 1);
    lcd.print("                "); // hapus barisnya dulu
    lcd.setCursor(posNim, 1);
    lcd.print(nim.substring(0, min(16, 16 - posNim)));

    delay(70); // kecepatan larinya

    // posisi gesernya
    posNama++;
    posNim++;

    if (posNama > nama.length() + 16) posNama = 0;
    if (posNim > 16) posNim = 0;
  } else {
    digitalWrite(ledPin, LOW);
    lcd.clear();
  }
}
