#include "LiquidCrystal_I2C.h"
#include <Servo.h>

#define I2C_ADDR    0x27
#define LCD_COLUMNS 20
#define LCD_LINES   4

Servo servo;
byte pot=A1;

LiquidCrystal_I2C lcd(I2C_ADDR, LCD_COLUMNS, LCD_LINES);

void setup() {
  Serial.begin(9600,SERIAL_8N1);
  Serial.println("Program Basladi.");
  lcd.init();
  lcd.backlight();
  servo.attach(9);
  
  delay(1000);
}

void loop() {
  int pot_dgr=analogRead(pot);
  int ser_dgr=map(pot_dgr,0,1023,0,180);
  
  //Serial.print("Potansiyometre=");
  //Serial.println(pot_dgr);
  //Serial.print("Servo Aci=");
  //Serial.println(ser_dgr);

  lcd.setCursor(0,0);
  lcd.print("Servo Kontrol");
  lcd.setCursor(0,1);
  servo.write(ser_dgr);
  lcd.print("Aci: ");
  lcd.print(ser_dgr);
  lcd.print("   ");

  delay(100);
}