#include <SPI.h>
#include <Servo.h>
Servo myservo;
bool flag = 0;
byte s_recv;

void setup() {
  myservo.attach(9);
  pinMode(MISO, OUTPUT);
  SPCR = (1 << SPE) | (1 << SPIE);
  sei();
}
ISR(SPI_STC_vect) {
  s_recv = SPDR,
  flag = 1;
}

void loop() {
  myservo.write(s_recv);
  delay(16);
  if (flag) {
    SPDR = "F";
  }
}
