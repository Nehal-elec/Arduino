#define trig 2
#define echo 3
#define buzz 9

void setup() {
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(buzz, OUTPUT);
}

void loop() {
  digitalWrite(trig, HIGH);
  delay(10);
  digitalWrite(trig, LOW);

  float time=pulseIn(echo, HIGH);

  float dist=0.017*time;
  if(dist>20)
    analogWrite(buzz, 0);
  else if(dist<20 && dist>15)
    analogWrite(buzz, 63);
  else if(dist<15 && dist>10)
    analogWrite(buzz, 127);
  else if(dist<10 && dist>5)
    analogWrite(buzz, 191);
  else if(dist<5)
    analogWrite(buzz, 255);

}
