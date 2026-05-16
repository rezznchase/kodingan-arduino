void setup() {
  pinMode(10, OUTPUT); // Merah
  pinMode(3, OUTPUT);  // Biru
  pinMode(13, OUTPUT); // Kuning
}

void loop() {
  // Tahap 1: Merah & Biru ON, Kuning OFF
  digitalWrite(10, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(13, LOW);
  delay(500);

  // Tahap 2: Biru & Kuning ON, Merah OFF
  digitalWrite(10, LOW);
  digitalWrite(3, HIGH);
  digitalWrite(13, HIGH);
  delay(500);

  // Tahap 3: Merah & Kuning ON, Biru OFF
  digitalWrite(10, HIGH);
  digitalWrite(3, LOW);
  digitalWrite(13, HIGH);
  delay(500);
}
