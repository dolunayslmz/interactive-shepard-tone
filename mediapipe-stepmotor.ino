#include <Wire.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_ADXL345_U.h>

Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);

void setup(void) {
  Serial.begin(115200);
  Serial.println("ADXL345 Testi Basliyor...");

  if (!accel.begin()) {
    Serial.println("ADXL345 bulunamadi. Baglantilari kontrol et!");
    while (1);
  }

  // ±4G aralığı yeterli, istersen 2/8/16G de seçebilirsin
  accel.setRange(ADXL345_RANGE_4_G);

  Serial.println("ADXL345 baglandi!");
  Serial.println("X, Y, Z (m/s^2)");
}

void loop(void) {
  sensors_event_t event; 
  accel.getEvent(&event);

  Serial.print(event.acceleration.x);
  Serial.print(", ");
  Serial.print(event.acceleration.y);
  Serial.print(", ");
  Serial.print(event.acceleration.z);
  Serial.println(" m/s^2");

  delay(500); // 0.5 saniyede bir oku
}
