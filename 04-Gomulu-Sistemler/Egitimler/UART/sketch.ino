
void setup() {
  Serial.begin(9600);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);
  Serial.println("Hosgeldiniz");
}

void loop() {
if(Serial.available()){
  char ch=Serial.read();
  if(ch=='a'){
    digitalWrite(4, HIGH);
    Serial.println("Kirmizi led yandi.");
  }
  else if(ch=='b'){
    digitalWrite(5, HIGH);
    Serial.println("Mavi led yandi.");
  }
  else if(ch=='c'){
    digitalWrite(6, HIGH);
    Serial.println("Sari led yandi.");
  }
  else if(ch=='d'){
    digitalWrite(7, HIGH);
    Serial.println("Yesil led yandi.");
  }
  else if(ch=='x'){
    Serial.println("Tüm ledler sondü.");
    digitalWrite(4, LOW);
    digitalWrite(5, LOW);
    digitalWrite(6, LOW);
    digitalWrite(7, LOW);
  }

  delay(100);

}
  }
