# 🔗 Demo Online
Simulasi proyek ini dapat Anda lihat di:

 [Jalankan langsung di Wokwi](https://wokwi.com/projects/438770720951568385) <br>
 [Tonton tutorial di YouTube](https://www.youtube.com/@Ri.tonga24)
 # Monitor Suhu & Kelembapan dengan DHT11 dan LCD I2C

Proyek ini menggunakan sensor DHT11 untuk mengukur suhu dan kelembapan, kemudian menampilkan data secara real-time pada LCD 16x2 dengan antarmuka I2C.

---

## Komponen yang Dibutuhkan

- Arduino Uno atau kompatibel  
- Sensor DHT11  
- LCD 16x2 dengan modul I2C  
- Kabel jumper  

---

## Skematik Rangkaian

- Sensor DHT11:  
  - VCC → 5V  
  - GND → GND  
  - DATA → Pin digital 2 Arduino  

- LCD I2C:  
  - VCC → 5V  
  - GND → GND  
  - SDA → Pin A4 Arduino  
  - SCL → Pin A5 Arduino  

---

## Kode Arduino

```cpp
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

LiquidCrystal_I2C lcd(0x27, 16, 2);
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  lcd.begin(16, 2);
  lcd.backlight();
  dht.begin();
  lcd.setCursor(0, 0);
  lcd.print("Suhu & Humi");
}

void loop() {
  delay(2000);

  float suhu = dht.readTemperature();
  float kelembapan = dht.readHumidity();

  if (isnan(suhu) || isnan(kelembapan)) {
    lcd.setCursor(0, 1);
    lcd.print("Gagal baca sensor");
    return;
  }

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Suhu: ");
  lcd.print(suhu);
  lcd.print(" C");

  lcd.setCursor(0, 1);
  lcd.print("Humi: ");
  lcd.print(kelembapan);
  lcd.print(" %");
}


```
## 📷 **skema / rangkaian**

![Lampu RGB Arduino](https://github.com/Luddinritonga/Arduino-Manual-Speed-Meter/blob/main/skema.png)

## 🔧 **Cara Upload**
1. Sambungkan Arduino ke PC via kabel USB
2. Buka file `.ino` di Arduino IDE
3. Pilih board dan port yang sesuai
4. Upload kode ke Arduino




## 📫 Contact Me
[![Website](https://img.shields.io/badge/Website-000000?style=for-the-badge&logo=about-dot-me&logoColor=white)](https://luddinritonga.github.io/fortopolio/)
[![GitHub](https://img.shields.io/badge/GitHub-181717?style=for-the-badge&logo=github&logoColor=white)](https://github.com/luddinritonga)
[![Email](https://img.shields.io/badge/Email-D14836?style=for-the-badge&logo=gmail&logoColor=white)](mailto:luddinritonga03@gmail.com)
[![YouTube](https://img.shields.io/badge/YouTube-FF0000?style=for-the-badge&logo=youtube&logoColor=white)](https://www.youtube.com/@Ri.tonga24)
[![LinkedIn](https://img.shields.io/badge/LinkedIn-0077B5?style=for-the-badge&logo=linkedin&logoColor=white)](https://www.linkedin.com/in/luddin-ritonga-727920307?)
