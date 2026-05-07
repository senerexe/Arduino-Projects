int

void setup() {
  pinMpde(relayPin,OUTPUT);
}

void loop() {
  digitalWrite(relayPin,HIGH);
  delay(2000);
  digitalWrite(relayPin,LOW);
  delay(2000);
}
