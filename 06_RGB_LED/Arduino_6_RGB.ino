#define red 11
#define green 10
#define blue 9

#define pot A0

void setup() {

  pinMode(red,OUTPUT);
  pinMode(green,OUTPUT);
  pinMode(blue,OUTPUT);
}

void loop() {
  int potValue = analogRead(pot);   // 0 - 1023 arası değer
  int colorValue = map(potValue, 0, 1023, 0, 767); 
  // 0–767 arası değer (3*255)

  int r, g, b;

  if (colorValue < 256) { 
    // 0-255: Kırmızı -> Yeşil
    r = 255 - colorValue;
    g = colorValue;
    b = 0;
  } else if (colorValue < 512) { 
    // 256-511: Yeşil -> Mavi
    r = 0;
    g = 511 - colorValue;
    b = colorValue - 256;
  } else { 
    // 512-767: Mavi -> Kırmızı
    r = colorValue - 512;
    g = 0;
    b = 767 - colorValue;
  }

  // Common Anode için ters çevir (LOW = yanık, HIGH = sönük)
  analogWrite(red, 255 - r);
  analogWrite(green, 255 - g);
  analogWrite(blue, 255 - b);

  delay(10);

  
}
