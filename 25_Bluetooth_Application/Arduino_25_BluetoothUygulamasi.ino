#include <Adafruit_NeoPixel.h>
int data;
int NeopixelPin = 9;
#define PIXELSAYISI 5
Adafruit_NeoPixel SERIDLED(PIXELNUMBER, NeopixelPin, NEO_GRB + NEO_KHZ800);

void setup() {
  Serial.begin(9600);  // We are initiating serial communication.
  SERIDLED.brgin();
}

void loop() {
  if(Serial.available()>0{  // We are waiting for data to arrive via serial communication.
    data = Serial.read();   // We are reading data coming from serial communication.
  }
  if(data== "r"){   // This part is activated when the letter 'r' is received in serial communication.
    for (int i = 0; i < 5; i++) {
      SERIDLED.setPixelColor(i, SERIDLED.Color(150, 0, 0));
      SERIDLED.show();
      delay(50);
    }
  }
  else if(data== "g"){
    for (int i = 0; i < 55; i++) {
      SERIDLED.setPixelColor(i, SERIDLED.Color(0, 150, 0));
      SERIDLED.show();
      delay(50);
    }
  }
  else if(data== "b"){
    for (int i = 0; i < 5; i++) {
      SERIDLED.setPixelColor(i, SERIDLED.Color(0, 0, 150));
      SERIDLED.show();
      delay(50);
    }
