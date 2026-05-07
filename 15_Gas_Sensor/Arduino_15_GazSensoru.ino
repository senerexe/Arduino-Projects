int mavi = 9;
int yesil = 10;
int kirmizi = 11;
int sensorPin = A0;

void setup() {
  pinMode(mavi, OUTPUT);
  pinMode(yesil, OUTPUT);
  pinMode(kirmizi, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int deger = analogRead(sensorPin);
  Serial.println(deger);
  if(deger>500){
    digitalWrite(kirmizi,LOW);
    digitalWrite(mavi,HIGH);
    digitalWrite(yesil,HIGH);
  }
  else if (deger>200){
    digitalWrite(kirmizi,HIGH);
    digitalWrite(mavi,LOW);
    digitalWrite(yesil,HIGH);   
  }
  else {
    digitalWrite(kirmizi,HIGH);
    digitalWrite(mavi,HIGH);
    digitalWrite(yesil,LOW);
  }
}
