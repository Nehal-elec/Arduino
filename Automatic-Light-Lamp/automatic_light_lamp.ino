void setup() {
  pinMode(8, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int x=analogRead(A0);
  Serial.println(x);
  if(x<10)
    digitalWrite(8, HIGH);
  else
    digitalWrite(8, LOW);
  delay(500);
}
