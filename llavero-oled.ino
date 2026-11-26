// Llavero OLED - XIAO ESP32-C3 + OLED 0.96" SSD1306 (I2C)
// Mensaje de prueba: se cambiará por el mensaje/imagen final.

#include <Arduino.h>
#include <Wire.h>
#include <WiFi.h>
#include <U8g2lib.h>

// XIAO ESP32-C3: SDA = D4 (GPIO6), SCL = D5 (GPIO7)
U8G2_SSD1306_128X64_NONAME_F_HW_I2C u8g2(U8G2_R0, U8X8_PIN_NONE);

void setup() {
  // Ahorro de energía
  WiFi.mode(WIFI_OFF);
  setCpuFrequencyMhz(80);

  Wire.begin();          // pines I2C por defecto del XIAO ESP32-C3
  u8g2.begin();
  u8g2.setContrast(80);  // brillo bajo (0-255) para ahorrar batería

  u8g2.clearBuffer();
  u8g2.setFont(u8g2_font_ncenB14_tr);
  u8g2.drawStr(10, 28, "I MISS");
  u8g2.drawStr(30, 52, "YOU");
  u8g2.sendBuffer();
}

void loop() {
  // La imagen ya está dibujada; la OLED la mantiene.
  delay(1000);
}
