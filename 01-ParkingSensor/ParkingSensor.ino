#define echoPin 6
#define trigPin 7
#define buzzer 8
#define red 4
#define yellow 3
#define green 2

int maxR = 50;
int minR = 0;

void setup() {
  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);
  pinMode(buzzer,OUTPUT);
  pinMode(red,OUTPUT);
  pinMode(green,OUTPUT);
  pinMode(yellow,OUTPUT);


}

void loop() {
  int olcum = mesafe(maxR,minR);
  if(olcum>30 || olcum == 0){
  digitalWrite(green,HIGH);
  digitalWrite(yellow,LOW);
  digitalWrite(red,LOW);
  noTone(buzzer);
  }
  else if(olcum>=10 && olcum <=30){
  digitalWrite(green,LOW);
  digitalWrite(yellow,HIGH);
  digitalWrite(red,LOW);
  melodi(olcum*10);
  }
  else{
  digitalWrite(green,LOW);
  digitalWrite(yellow,LOW);
  digitalWrite(red,HIGH);
  melodi(olcum*10);


  }

}

int mesafe(int max, int min){
  long duration, distance;

  digitalWrite(trigPin,LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin,LOW);

  duration = pulseIn(echoPin,HIGH);
  distance = duration / 58.2;
  delay(50);

  if(distance >=max || distance <=min)
  return 0;
  return distance;
  
}

void melodi(int dly)
{
  tone(buzzer, 212);
  delay(dly);
  noTone(buzzer);
  delay(dly);
}
