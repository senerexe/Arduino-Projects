3include <Wire.h>
#include <Servo.h>
Servo myservo;
int val;

void setup() {
  myservo.attach(9);
  Wire.begin(5); // Slave adresi 6 yapıldı
  Wire.onReceive(oku);
}

void read (int number){
  val = Wire.read();
}

void loop() {
  myservo.write(val);
}
