int trig = 5;
int echo = 4;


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
  Serial.println(distance);

  delay(100);
  }
