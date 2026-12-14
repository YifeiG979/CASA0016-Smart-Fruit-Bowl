// #include <Wire.h>
// #include <LiquidCrystal_I2C.h>

// void setup() {
//   Serial.begin(115200);
//   delay(2000);
//   Wire.begin();
//   byte addr = 0;
//   for (byte a = 0x20; a <= 0x3F; a++) {      
//     Wire.beginTransmission(a);
//     if (Wire.endTransmission() == 0) { addr = a; break; }
//   }
//   if (addr == 0) {
//     Serial.println("Not Found LCD：Check SDA→D11、SCL→D12、VCC、GND");
//     return;
//   }
//   Serial.print("LCD Find，address 0x");
//   Serial.println(addr, HEX);
//   LiquidCrystal_I2C lcd(addr, 16, 2);
//   lcd.init();
//   lcd.backlight();
//   lcd.setCursor(0, 0); lcd.print("Hello MKR1010");
//   lcd.setCursor(0, 1); lcd.print("Addr 0x"); lcd.print(addr, HEX);
// }

// void loop() {}