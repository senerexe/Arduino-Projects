int sensorPin = A0;
int deger = 0;
float gerilim = 0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  deger = analogRead(sensorPin);
  gerilim = (deger / 1024.0) * 5000.0;
  Serial.print(gerilim);
  Serial.println("mV");
}
