// Definisi Pin
const int pinPIR = 3;  // Pin output sensor PIR terhubung ke Pin 2
const int pinLED = 13; // Kaki positif LED terhubung ke Pin 13

// Variabel untuk menyimpan status sensor
int statusGerakan = 0;

void setup() {
  // Mengatur pin LED sebagai Output
  pinMode(pinLED, OUTPUT);
  
  // Mengatur pin PIR sebagai Input
  pinMode(pinPIR, INPUT);
  
  // Memulai komunikasi serial (opsional, untuk cek di Serial Monitor)
  Serial.begin(9600);
}

void loop() {
  // Membaca kondisi pin PIR (HIGH atau LOW)
  statusGerakan = digitalRead(pinPIR);

  // Jika sensor mendeteksi gerakan (Output sensor HIGH)
  if (statusGerakan == HIGH) {
    digitalWrite(pinLED, HIGH); // Nyalakan LED
    Serial.println("Gerakan Terdeteksi! -> Lampu ON");
  } 
  // Jika tidak ada gerakan (Output sensor LOW)
  else {
    digitalWrite(pinLED, LOW);  // Matikan LED
    Serial.println("Sepi... -> Lampu OFF");
  }
  
  // Delay kecil untuk stabilitas pembacaan
  delay(100); 
}