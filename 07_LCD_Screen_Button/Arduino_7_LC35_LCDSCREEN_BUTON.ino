/* "LM35 Sıcaklık sensörü kullanarak Termometre" 
    Arduino ile LM35 kullanarak ortamın sıcaklığını 
    hesaplayıp LCD ekranda gösteren termometre programı. 
     */
    
#include <LiquidCrystal.h>

LiquidCrystal lcd(7, 6, 5, 4, 3, 2);
const int sensor = A0;      // LM35 sensör pini
const int buttonPin = 8;    // Buton pini

float sicaklik_degeri = 0;
bool showTemp = false;      // Ekran modu
int lastButtonState = HIGH; // Önceki buton durumu

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  lcd.begin(16, 2);
  lcd.print("Butona basiniz");
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  // Butona basılıp bırakıldığında (LOW→HIGH geçişi)
  if (lastButtonState == LOW && buttonState == HIGH) {
    showTemp = !showTemp; // modu değiştir
    lcd.clear();
  }
  lastButtonState = buttonState;

  if (showTemp) {
    // Ortalama sıcaklık ölç
    long toplam = 0;
    for (int i = 0; i < 10; i++) {
      toplam += analogRead(sensor);
      delay(5);
    }
    float ortalama = toplam / 10.0;
    sicaklik_degeri = (ortalama * 5.0 * 100.0) / 1023.0;

    // LCD’ye yaz
    lcd.setCursor(0, 0);
    lcd.print("SICAKLIK:");
    lcd.setCursor(0, 1);
    lcd.print(sicaklik_degeri);
    lcd.print(" C   ");
  } else {
    lcd.setCursor(0, 0);
    lcd.print("Butona basiniz ");
    lcd.setCursor(0, 1);
    lcd.print("                "); // alt satırı temizle
  }

  delay(50); // debounce etkisi için kısa gecikme
}
