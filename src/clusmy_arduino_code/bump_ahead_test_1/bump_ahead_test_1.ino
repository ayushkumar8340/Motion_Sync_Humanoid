int trig = 2;
int echo = 3;

int hole = 37+10;
int bump = 37-5;
void setup(){
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  Serial.begin(9600);
  
}
void loop(){
  digitalWrite(trig,LOW);
  delayMicroseconds(2);
  digitalWrite(trig,HIGH);
  delayMicroseconds(10);
  digitalWrite(trig,LOW);
  int time=pulseIn(echo,HIGH);
  int distance= time*0.034/2;

  delay(100);
  if (distance<hole&&distance>bump)
  {
    Serial.println("it is surface.");
  }
if (distance>=hole)
{
  Serial.println("there is a hole. ");
delay(10);
}
if (distance<=bump)
{
  Serial.println("there is a bump.");
  delay(10);
}
}

