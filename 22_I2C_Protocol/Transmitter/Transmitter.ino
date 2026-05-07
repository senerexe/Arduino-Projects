#include <Wire.h>
int potpin = A0;
int val;
int transmitter = 0X05;

void setup() {
  Wire.begin();  // I2C hanerleşmeyi başlatır
}

void loop() {
  val = analogRead(potpin);
  val = map(val, 0, 1023, 0, 180);
  Wire.beginTransmission(transmitter);
  Wire.write(val);         // Slave adresine veriyi gönderir
  Wire.endTransmission();  // I2C haberleşmeyi sonlandırır
  delay(50);
}
