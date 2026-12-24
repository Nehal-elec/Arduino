void setup(){
  pinmode(13, OUTPUT);
  pinmode(11, OUTPUT);
  pinmode(9, OUTPUT);
}

void loop(){
  digitalWrite(13, HIGH);
  delay(3000);
  digitalWrite(13, LOW);
  digitalWrite(11, HIGH);
  delay(2000);
  digitalWrite(11, LOW);
  digitalWrite(9, HIGH);
  delay(3000);
  digitalWrite(9, LOW);
}
