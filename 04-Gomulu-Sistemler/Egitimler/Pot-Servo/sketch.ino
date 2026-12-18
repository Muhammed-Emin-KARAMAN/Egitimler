
#include <Servo.h>

Servo degree;

void setup() {
  Serial.begin(9600);
  pinMode(A5, INPUT);
  pinMode(3, OUTPUT);
  degree.attach(3);
  delay(10);
}

void loop() {
int pot_dgr=analogRead(A5);
int ser_dgr=map(pot_dgr,0,1023,0,180);
degree.write(ser_dgr);
Serial.print("Potansiyometre :");
Serial.println(pot_dgr);
Serial.print("Servo :");
Serial.println(ser_dgr);
delay(1000);
  }
