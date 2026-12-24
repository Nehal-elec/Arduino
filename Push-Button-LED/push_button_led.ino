void setup(){
  pinMode(13, OUTPUT);
  pinMode(2, INPUT_PULLUP);
}  

void loop(){
  if(digitalRead(2)==0)
    digitalWrite(13, HIGH);
  digitalWrite(13, LOW);
}
