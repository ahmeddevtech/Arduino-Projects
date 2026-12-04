/*----- Detecting Humiditi & Temperature using DHT11 and LCD -----*/
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include<DHT.h>
#define Type DHT11

LiquidCrystal_I2C lcd(0x27, 16, 2);
int sensePin = 2;
DHT HT(sensePin, Type);
float humidity;
float tempC;
float tempF;
int setTime = 500;
int dt = 1000;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  HT.begin();
  lcd.init();
  lcd.backlight();
  delay(setTime);
}

void loop() {
  // put your main code here, to run repeatedly:
  humidity = HT.readHumidity();
  tempC = HT.readTemperature();
  tempF = HT.readTemperature(true);
  /* Serial print */

  // Serial.print("Humidity : ");
  // Serial.print(humidity);
  // Serial.print(" Temperature : ");
  // Serial.print(tempC);
  // Serial.print(" C ");
  // Serial.print(tempF);
  // Serial.println(" F");

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Humidity : ");
  lcd.print(humidity);
  lcd.setCursor(0,1);
  lcd.print("T: ");
  lcd.print(tempC);
  lcd.print("C ");
  lcd.print(tempF);
  lcd.print("F");
  delay(dt);
}
