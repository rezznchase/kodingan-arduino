void setup() {
  pinMode(13, OUTPUT); // segment a
  pinMode(12, OUTPUT); //segment b
  pinMode(11, OUTPUT); //segment c
  pinMode(10, OUTPUT); //segment d
  pinMode(9, OUTPUT); //segment e
  pinMode(8, OUTPUT); //segment f
  pinMode(7, OUTPUT); //segment g
}

void loop() {
  //ANGKA 0
  digitalWrite(13, HIGH); //a
  digitalWrite(12, HIGH); //b
  digitalWrite(11, HIGH); //c
  digitalWrite(10, HIGH); //d
  digitalWrite(9, HIGH); //e
  digitalWrite(8, HIGH); //f
  digitalWrite(7, LOW); //g

  delay(300);

  //ANGKA 9
  digitalWrite(13, HIGH); //a
  digitalWrite(12, HIGH); //b
  digitalWrite(11, HIGH); //c
  digitalWrite(10, HIGH); //d
  digitalWrite(9, LOW); //e
  digitalWrite(8, HIGH); //f
  digitalWrite(7, HIGH); //g

  delay(300);

  //ANGKA 3
  digitalWrite(13, HIGH); //a
  digitalWrite(12, HIGH); //b
  digitalWrite(11, HIGH); //c
  digitalWrite(10, HIGH); //d
  digitalWrite(9, LOW); //e
  digitalWrite(8, LOW); //f
  digitalWrite(7, HIGH); //g

  delay(300);

  //ANGKA 1
  digitalWrite(13, LOW); //a
  digitalWrite(12, LOW); //b
  digitalWrite(11, LOW); //c
  digitalWrite(10, LOW); //d
  digitalWrite(9, HIGH); //e
  digitalWrite(8, HIGH); //f
  digitalWrite(7, LOW); //g

  delay(300);

  //ANGKA 1
  digitalWrite(13, LOW); //a
  digitalWrite(12, LOW); //b
  digitalWrite(11, LOW); //c
  digitalWrite(10, LOW); //d
  digitalWrite(9, HIGH); //e
  digitalWrite(8, HIGH); //f
  digitalWrite(7, LOW); //g

  delay(300);

  //ANGKA 2
  digitalWrite(13, HIGH); //a
  digitalWrite(12, HIGH); //b
  digitalWrite(11, LOW); //c
  digitalWrite(10, HIGH); //d
  digitalWrite(9, HIGH); //e
  digitalWrite(8, LOW); //f
  digitalWrite(7, HIGH); //g

  delay(300);

  //ANGKA 7
  digitalWrite(13, HIGH); //a
  digitalWrite(12, HIGH); //b
  digitalWrite(11, HIGH); //c
  digitalWrite(10, LOW); //d
  digitalWrite(9, LOW); //e
  digitalWrite(8, LOW); //f
  digitalWrite(7, LOW); //g

  delay(300);

  //ANGKA 0
  digitalWrite(13, HIGH); //a
  digitalWrite(12, HIGH); //b
  digitalWrite(11, HIGH); //c
  digitalWrite(10, HIGH); //d
  digitalWrite(9, HIGH); //e
  digitalWrite(8, HIGH); //f
  digitalWrite(7, LOW); //g

  delay(300);

  //ANGKA 5
  digitalWrite(13, HIGH); //a
  digitalWrite(12, LOW); //b
  digitalWrite(11, HIGH); //c
  digitalWrite(10, HIGH); //d
  digitalWrite(9, LOW); //e
  digitalWrite(8, HIGH); //f
  digitalWrite(7, HIGH); //g

  delay(300);

  //ANGKA 4
  digitalWrite(13, LOW); //a
  digitalWrite(12, HIGH); //b
  digitalWrite(11, HIGH); //c
  digitalWrite(10, LOW); //d
  digitalWrite(9, LOW); //e
  digitalWrite(8, HIGH); //f
  digitalWrite(7, HIGH); //g

  delay(300);

  //ANGKA 6
  digitalWrite(13, HIGH); //a
  digitalWrite(12, LOW); //b
  digitalWrite(11, HIGH); //c
  digitalWrite(10, HIGH); //d
  digitalWrite(9, HIGH); //e
  digitalWrite(8, HIGH); //f
  digitalWrite(7, HIGH); //g

  delay(300);
}