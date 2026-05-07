#include <SPI.h>
#include <RF24.h>
RF24 nrf(9, 10);                  // CE,CSN
const byte address[6] = "00001";  // The byte of the string representing the address
boolean buttonStatus = 0;

void setup() {
  pinMode(6, OUTPUT);
  nrf.begin();                      // Start wireless communication
  nrf.openReadingPipe(0, address);  // Setting the address from which we will receive the data.
  nrf.setPALevel(RF24_PA_MIN);      // Minimum and maximum distance setting between transmitter and receiver.
  nrf.startListening();             // Set the module as a receiver.
}

void loop() {
  if (nrf.available())
    ;
  {                                                 // Searching for data...
    nrf.read(&buttonStatus, sizeof(buttonStatus));  // Reading data...
    if (buttonStatus == HIGH)
      digitalWrite(6, HIGH);
    else
      digitalWrite(6, LOW);
  }
  delay(5);
}
