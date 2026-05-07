int sensorPin = 8;
int ledPin = 9;
boolean led_durum = false;


void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(sensorPin, INPUT_PULLUP);
}

void loop() {
  int sensor_durum = digitalRead(sensorPin);
  if (sensor_durum == 0) {
    if (!led_durum) {
      digitalWrite(ledPin, HIGH);
      led_durum = true;
    } else if (led_durum) {
      digitalWrite(ledPin, LOW);
      led_durum = false;
    }
    delay(500);
  }
}
