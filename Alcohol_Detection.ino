// Alcohol Detection Project for ESP32
// (Code provided by user)

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// LCD
LiquidCrystal_I2C lcd(0x27, 16, 2);

// ---------------- PINS ----------------
#define MQ3_PIN 34
#define GREEN_LED 18
#define YELLOW_LED 19
#define RED_LED 23
#define BUZZER 5
#define ENA 25
#define IN1 27
#define IN2 14

bool buzzerPlayed = false;

void setup() {
  Serial.begin(115200);
  Wire.begin(21,22);
  lcd.init();
  lcd.backlight();

  pinMode(MQ3_PIN, INPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENA, OUTPUT);

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(BUZZER, LOW);

  lcd.setCursor(0,0);
  lcd.print("Alcohol Detect");
  lcd.setCursor(0,1);
  lcd.print("System Ready");
  delay(2000);
  lcd.clear();
}

void loop() {
  long total=0;
  for(int i=0;i<10;i++){
    total+=analogRead(MQ3_PIN);
    delay(10);
  }

  int mqValue=total/10;
  int alcoholPercent=map(mqValue,0,4095,0,100);
  alcoholPercent=constrain(alcoholPercent,0,100);

  lcd.setCursor(0,0);
  lcd.print("Alcohol:");
  lcd.print(alcoholPercent);
  lcd.print("%   ");

  if(alcoholPercent<=20){
    digitalWrite(GREEN_LED,HIGH);
    digitalWrite(YELLOW_LED,LOW);
    digitalWrite(RED_LED,LOW);
    digitalWrite(BUZZER,LOW);
    lcd.setCursor(0,1);
    lcd.print("SAFE TO DRIVE  ");
    analogWrite(ENA,255);
    buzzerPlayed=false;
  } else if(alcoholPercent<=40){
    digitalWrite(GREEN_LED,LOW);
    digitalWrite(YELLOW_LED,HIGH);
    digitalWrite(RED_LED,LOW);
    digitalWrite(BUZZER,LOW);
    lcd.setCursor(0,1);
    lcd.print("DRIVE CAREFUL ");
    analogWrite(ENA,150);
    buzzerPlayed=false;
  } else {
    digitalWrite(GREEN_LED,LOW);
    digitalWrite(YELLOW_LED,LOW);
    digitalWrite(RED_LED,HIGH);
    lcd.setCursor(0,1);
    lcd.print("ALCOHOL DETECT ");
    if(!buzzerPlayed){
      buzzerPlayed=true;
      digitalWrite(BUZZER,HIGH);
      for(int speed=150; speed>=0; speed--){
        analogWrite(ENA,speed);
        delay(20);
      }
      analogWrite(ENA,0);
      delay(5000);
      digitalWrite(BUZZER,LOW);
    }
    analogWrite(ENA,0);
  }
  delay(200);
}
