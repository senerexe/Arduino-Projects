#include <LiquidCrystal.h>
/*HC-SR04’un teorik maksimumu: ~400 cm (4 m).

Güvenilir pratik aralık: çoğu ortamda 30–300 cm; büyük/düz cisimlerde 400 cm’e yaklaşır.

Minimum mesafe (kör bölge): ~2–3 cm.*/

int trigPin = 7;
int echoPin = 6;
int sure;
int uzaklik;

int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  lcd.begin(16,2);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(5);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  sure = pulseIn(echoPin, HIGH , 11600); // Mesafe = 11600 µs × 0.0345 / 2 ≈ 200.1 cm
  /* Yani kod şu anda ~200 cm’e kadar ölçmeye izin veriyor.4 metreye kadar ölçmek için
   Timeout’u ~25,000 µs yap:*/
  
  uzaklik = sure*0.0345/2;

  delay(100);

  lcd.setCursor(0,0);
  lcd.print("Mesafe:");
  lcd.setCursor(0,1);
  lcd.print(uzaklik);
  lcd.print("cm");

}
