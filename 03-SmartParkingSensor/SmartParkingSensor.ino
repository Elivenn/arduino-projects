#include <Wire.h>
#include <LiquidCrystal_I2C.h>

int lcdAddress = 0x27;
int lcdColumns = 16;
int lcdRows = 2;

const int trigPin = 6;
const int echoPin = 7;
const int buzzer = 8;
const int red = 9;
const int green = 10;
const int blue = 11;

unsigned long lastUpdate = 0;
const unsigned long update = 500;

LiquidCrystal_I2C lcd(lcdAddress,lcdColumns,lcdRows);

long readDistance(){
  digitalWrite(trigPin,LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin,LOW);

  long duration = pulseIn(echoPin,HIGH,30000);
  return duration*0.034/2;
}

void setColor(int r,int g,int b){
  analogWrite(red,r);
  analogWrite(green,g);
  analogWrite(blue,b);
}

void setup() {
  // put your setup code here, to run once:
  pinMode(red,OUTPUT);
  pinMode(green,OUTPUT);
  pinMode(blue,OUTPUT);
  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);
  pinMode(buzzer,OUTPUT);

  Wire.begin();
  lcd.begin(lcdColumns,lcdRows);
  lcd.backlight();

  lcd.setCursor(0,0);
  lcd.print("Mesafe:");

}

void loop() {
  // put your main code here, to run repeatedly:
  long mesafe = readDistance();
  if(mesafe>0){
    if(mesafe<10){
    setColor(255,0,0);
    tone(buzzer,212);
    delay(100);
    noTone(buzzer);
    delay(300);
  }
  else if(mesafe<20){
    setColor(255,255,0);
    tone(buzzer,212);
    delay(100);
    noTone(buzzer);
    delay(600);
  }else if(mesafe<30){
    setColor(0,255,0);
    tone(buzzer,212);
    delay(100);
    noTone(buzzer);
    delay(900);
  }else{
    setColor(0,0,0);
    noTone(buzzer);
  }
  }
  lcd.setCursor(8,0);
  lcd.print("  ");
  lcd.print(mesafe);
  lcd.print(" cm   ");


}
