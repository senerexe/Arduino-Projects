#include <SoftwareSerial.h>
#define Rx 7  //HC-05 Tx
#define Tx 8  // HC-05 Rx
SoftwareSerial Bluetooth(Rx, Tx);

void setup() {
  Serial.begin(38400);
  Bluetooth.begin(38400);
  Serial.println("Ready for code");
  pinMode(Rx, INPUT);
  pinMode(Tx, OUTPUT);
}

void loop() {
  if (Bluetooth.available()) {
    int value = Bluetooth.read();
    Serial.write((char)value);
  }
  if (Serial.available()) {
    int value = Serial.read();
    Bluetooth.print((char)value);
  }
}
