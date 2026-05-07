
#define kirmizi_led 8

void setup() {


  pinMode(8,OUTPUT);
}

void loop() {

    digitalWrite(kirmizi_led,HIGH);
    delay(500);
    digitalWrite(kirmizi_led,LOW);
    delay(500);

}
