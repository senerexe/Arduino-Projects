#include <SPI.h>
#include <RF24.h>
RF24 nrf(9,10); // CE,CSN
const byte address[6] = "00001"; // The byte of the string representing the address
int buttonPin=2;
boolean buttonStatus=2;

void setup() {
  pinMode(buttonPin, INPUT);
  nrf.begin();    // Starting wireless communication
  nrf.openWritingPipe(address);   // Setting the address to which the data will be sent
  nrf.setPALevel(RF24_PA_MIN);  // Minimum and maximum distance setting between transmitter and receiver.
  nrf.stopListening();    // Set the module as a transmitter.
}

void loop() {
  buttonStatus=digitalRead(buttonPin);
  nrf.write(&buttonStatus, sizeof(buttonStatus));   // Sending the message to the recipient
  delay(100);
}
