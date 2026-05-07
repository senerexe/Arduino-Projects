#include <LiquidCrystal.h> 

// Pin Tanımlamaları: (RS, E, D4, D5, D6, D7)
// Bağlantınızdaki pinlere uygun olmalıdır.
LiquidCrystal lcd(12, 11, 5, 4, 3, 2); 

void setup() {
  // LCD'yi başlatma: 16 sütun ve 2 satır
  lcd.begin(16, 2); 
  
  // 1. Satıra Yazma (Satır 0)
  // İmleci (0. sütun, 0. satır) konumuna ayarla
  lcd.setCursor(0, 0); 
  // 16 karakterden kısa olan kısmı yaz
  lcd.print("lional"); 
  
  // 2. Satıra Yazma (Satır 1)
  // İmleci (0. sütun, 1. satır) konumuna ayarla
  lcd.setCursor(0, 1);
  // Kalan kısmı yaz
  lcd.print("messi"); 
}

void loop() {
  // loop boş kalabilir
}