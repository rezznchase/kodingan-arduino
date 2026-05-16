// Deklarasi Pin 
const int FLAME_SENSOR_PIN = 5; // Pin D5 untuk Sensor Api
const int BUZZER_PIN       = 7; // Pin D7 untuk Buzzer
const int RELAY_PIN        = 8; // Pin D8 untuk Relay (Pompa Air)

// Konstanta untuk keterbacaan
const int DETECTED = LOW;   // Output sensor api: LOW = Api Terdeteksi
const int SAFE     = HIGH;  // Output sensor api: HIGH = Aman
const int RELAY_ON = LOW;   // Modul Relay Active LOW: LOW = ON
const int RELAY_OFF = HIGH; // Modul Relay Active LOW: HIGH = OFF


void setup() {
  // 1. Inisialisasi Pin
  pinMode(FLAME_SENSOR_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(RELAY_PIN, OUTPUT);

  // 2. Inisialisasi Komunikasi Serial
  Serial.begin(9600);
  Serial.println("🔥 Sistem Deteksi Api Aktif 🔥");
  Serial.println("--------------------------------");

  // 3. Kondisi awal (Safe State)
  digitalWrite(BUZZER_PIN, LOW);   // Buzzer OFF
  digitalWrite(RELAY_PIN, RELAY_OFF); // Relay OFF (Pompa Mati)
}

void loop() {
  // Membaca status sensor api
  int flameState = digitalRead(FLAME_SENSOR_PIN);
  
  Serial.print("Status Sensor (D5): ");
  // Tampilkan keterangan, bukan hanya angka
  if (flameState == DETECTED) {
    Serial.println("LOW - API TERDETEKSI!");
  } else {
    Serial.println("HIGH - AMAN.");
  }

  // Logika Kontrol
  if (flameState == DETECTED) {
    // API TERDETEKSI → Aktifkan semua
    digitalWrite(BUZZER_PIN, HIGH);      // Buzzer ON
    digitalWrite(RELAY_PIN, RELAY_ON);   // Relay ON (Aktifkan Pompa)
  } 
  else {
    // AMAN → Nonaktifkan semua
    digitalWrite(BUZZER_PIN, LOW);       // Buzzer OFF
    digitalWrite(RELAY_PIN, RELAY_OFF);  // Relay OFF (Matikan Pompa)
  }

  // Jeda sedikit untuk pembacaan yang stabil, 100ms sudah cukup baik.
  delay(100); 
}