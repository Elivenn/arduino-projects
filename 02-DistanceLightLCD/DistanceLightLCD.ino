#include <Wire.h>
#include <LiquidCrystal_I2C.h>

int lcdAddress = 0x27;
int lcdCoulumns = 16;
int lcdRows = 2;

const int trigPin = 7;
const int echoPin = 6;
const int ldrPin = A0;

unsigned long lastUpdate = 0;
const unsigned long updateInterval = 500;

LiquidCrystal_I2C lcd(lcdAddress,lcdCoulumns,lcdRows);

long readDistanceCm(){
  digitalWrite(trigPin,LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin,LOW);
  long duration = pulseIn(echoPin, HIGH,30000);
  return duration * 0.034/2;
}

void setup() {
  // put your setup code here, to run once:
  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);

  Wire.begin();
  lcd.begin(lcdCoulumns,lcdRows);

  lcd.backlight();

  lcd.setCursor(0,0);
  lcd.print("Mesafe:");
  lcd.setCursor(0,1);
  lcd.print("Isik:");
  }


void loop() {
  // put your main code here, to run repeatedly:
  if(millis() - lastUpdate >= updateInterval){
    lastUpdate = millis();

    long distance = readDistanceCm();
    int light = analogRead(ldrPin);

    lcd.setCursor(8,0);
    lcd.print(distance);
    lcd.print(" cm");
    if(distance == 10){
      lcd.print(" :)");
    }else{
      lcd.print("   ");
    }

    lcd.setCursor(8,1);
    lcd.print(light);
    lcd.print("    ");
  }

}
