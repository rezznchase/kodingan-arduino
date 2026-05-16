const int buttonPin = 0; //pin tombol
const int red = 8; //led merah
const int yellow = 9; //led kuning
const int green = 10; //led hijau
const int blue = 11; //led biru

void setup() {
  pinMode(0, INPUT_PULLUP);
  pinMode(8,OUTPUT);
  pinMode(9,OUTPUT);
  pinMode(10,OUTPUT);
  pinMode(11,OUTPUT);
  

}

void loop() {
  digitalRead(0);

  if(digitalRead(0) == LOW) { //kalau button di tekan maka led menyala
    //menyala dari kiri ke kanan
  digitalWrite(red,HIGH); //merah nyala
  delay(500);
  digitalWrite(red,LOW); //merah mati
  digitalWrite(yellow,HIGH); //kuning nyala
  delay(500);
  digitalWrite(yellow,LOW); //kuning mati
  digitalWrite(green,HIGH); //hijau nyala
  delay(500);
  digitalWrite(green,LOW); //hijau mati
  digitalWrite(blue,HIGH); //biru nyala
  delay(500);
  digitalWrite(blue,LOW); //biru mati
  delay(500);

  //menyala dari kanan ke kiri
  digitalWrite(blue,HIGH); //biru nyala
  delay(500);
  digitalWrite(blue,LOW); //biru mati
  digitalWrite(green,HIGH); //hijau nyala
  delay(500);
  digitalWrite(green,LOW); //hijau mati
  digitalWrite(yellow,HIGH); //kuning nyala
  delay(500);
  digitalWrite(yellow,LOW); //kuning mati
  digitalWrite(red,HIGH); //merah nyala
  delay(500);
  digitalWrite(red,LOW); //merah mati
  delay(500);

  //menyala dari kiri ke kanan
  digitalWrite(red,HIGH); //merah nyala
  delay(500);
  digitalWrite(red,LOW); //merah mati
  digitalWrite(yellow,HIGH); //kuning nyala
  delay(500);
  digitalWrite(yellow,LOW); //kuning mati
  digitalWrite(green,HIGH); //hijau nyala
  delay(500);
  digitalWrite(green,LOW); //hijau mati
  digitalWrite(blue,HIGH); //biru nyala
  delay(500);
  digitalWrite(blue,LOW); //biru mati
  delay(500);

  //menyala dari kanan ke kiri
  digitalWrite(blue,HIGH); //biru nyala
  delay(500);
  digitalWrite(blue,LOW); //biru mati
  digitalWrite(green,HIGH); //hijau nyala
  delay(500);
  digitalWrite(green,LOW); //hijau mati
  digitalWrite(yellow,HIGH); //kuning nyala
  delay(500);
  digitalWrite(yellow,LOW); //kuning mati
  digitalWrite(red,HIGH); //merah nyala
  delay(500);
  digitalWrite(red,LOW); //merah mati
  delay(500);

  //flip flop
  digitalWrite(red,HIGH); //merah nyala
  digitalWrite(yellow,HIGH); //kuning nyala
  delay(500);
  digitalWrite(red,LOW); //merah mati
  digitalWrite(yellow,LOW); //kuning mati
  delay(500);
  digitalWrite(green,HIGH); //hijau nyala
  digitalWrite(blue,HIGH); //biru nyala
  delay(500);
  digitalWrite(green,LOW); //hijau mati
  digitalWrite(blue,LOW); //biru mati
  delay(500);

   digitalWrite(red,HIGH); //merah nyala
  digitalWrite(yellow,HIGH); //kuning nyala
  delay(500);
  digitalWrite(red,LOW); //merah mati
  digitalWrite(yellow,LOW); //kuning mati
  delay(500);
  digitalWrite(green,HIGH); //hijau nyala
  digitalWrite(blue,HIGH); //biru nyala
  delay(500);
  digitalWrite(green,LOW); //hijau mati
  digitalWrite(blue,LOW); //biru mati
  delay(500);

   digitalWrite(red,HIGH); //merah nyala
  digitalWrite(yellow,HIGH); //kuning nyala
  delay(500);
  digitalWrite(red,LOW); //merah mati
  digitalWrite(yellow,LOW); //kuning mati
  delay(500);
  digitalWrite(green,HIGH); //hijau nyala
  digitalWrite(blue,HIGH); //biru nyala
  delay(500);
  digitalWrite(green,LOW); //hijau mati
  digitalWrite(blue,LOW); //biru mati
  delay(500);

  } else {
    digitalWrite(red,LOW);
    digitalWrite(yellow,LOW);
    digitalWrite(green,LOW);
    digitalWrite(blue,LOW);
  }
}