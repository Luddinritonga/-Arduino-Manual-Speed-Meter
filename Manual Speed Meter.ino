#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2); // alamat I2C bisa 0x27 atau 0x3F
int potPin = A0; // pin potensiometer
int potValue = 0;

void setup() {
  lcd.init(); // inisialisasi LCD
  lcd.backlight();
  lcd.setCursor(0,0);
  lcd.print("Speed Meter");
}

void loop() {
  potValue = analogRead(potPin);         // baca nilai 0-1023
  int speedValue = map(potValue, 0, 1023, 0, 100); // ubah jadi 0-100%
  
  lcd.setCursor(0,1);
  lcd.print("Speed: ");
  lcd.print(speedValue);
  lcd.print(" %   "); // spasi untuk menghapus sisa karakter
  
  delay(100); // refresh tiap 0,1 detik
}
