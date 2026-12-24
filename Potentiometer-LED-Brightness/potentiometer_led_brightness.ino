void setup() {
  pinMode(9, OUTPUT);
}

void loop() {
  int x=analogRead(A0);
  int y=(x*255)/1023;
  analogWrite(9, y);
}
