#include <Wire.h>

#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);

LiquidCrystal_I2C lcd_4(0x3F,20,4);

#include <Adafruit_GFX.h>

#include <Adafruit_SSD1306.h>

#define OLED_RESET 4

Adafruit_SSD1306 oled(OLED_RESET);

int sayac=0;

void setup()
{
  pinMode(A3, INPUT);
  lcd.init();      
  lcd.backlight();
  lcd.setCursor(1,0);
  lcd.print("Merhaba 2x16");
  lcd.setCursor(6,1);
  lcd.print("GiT");
  delay(2000);
  lcd.clear();
  lcd_4.init();      
  lcd_4.backlight();
  lcd_4.setCursor(3,0);
  lcd_4.print("Merhaba 4x20");
  lcd_4.setCursor(8,1);
  lcd_4.print("GiT");
  delay(2000);
  lcd_4.clear();
oled.begin(SSD1306_SWITCHCAPVCC, 0x3C);
oled.clearDisplay();
oled.setTextColor(WHITE);
oled.setTextSize(2);
oled.setCursor(2,20);
oled.println("Merhaba");
oled.display();
delay(4000);

}
void loop()

{
  int pot_dgr=analogRead(A3);
  lcd.clear();
  lcd.setCursor(1,0);
  lcd.print("EKRAN TEST 2X16");
  lcd.setCursor(6,1);
  int lcd4=pot_dgr*2;
  lcd.print(lcd4);
  delay(1000);
  lcd_4.clear();
  lcd_4.setCursor(1,0);
  lcd_4.print("EKRAN TEST 4 X 20");
  lcd_4.setCursor(8,1);
  lcd_4.print(pot_dgr);
  lcd_4.setCursor(4,2);
  lcd_4.print("KONTROL i2C");
   lcd_4.setCursor(8,3);
  lcd_4.print("0x27");
  delay(1000);
oled.begin(SSD1306_SWITCHCAPVCC, 0x3C);
oled.clearDisplay();
oled.setTextColor(WHITE);
oled.setTextSize(3);
oled.setCursor(2,10);
oled.println("Merhaba");
oled.clearDisplay();
for(int i=0;i<10;i++)
{
sayac++;
oled.setTextSize(3);
oled.setCursor(60,0);
oled.print(sayac);
oled.display();
delay(250);
oled.clearDisplay();

}

}
