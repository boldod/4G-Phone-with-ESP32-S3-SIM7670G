#include <Arduino_GFX_Library.h>
#include <Wire.h>

#define TOUCH_SDA 11
#define TOUCH_SCL 10
#define TOUCH_ADDR 0x1A 

Arduino_DataBus *bus = new Arduino_ESP32SPI(45, 42, 40, 41, GFX_NOT_DEFINED);
Arduino_GFX *gfx = new Arduino_ST7789(bus, -1, 0, true, 240, 320);

HardwareSerial modemSerial(1);

String phoneNumber = "";
String keys[12] = {"1", "2", "3", "4", "5", "6", "7", "8", "9", "CLR", "0", "CALL"};

void drawScreen() {
  gfx->fillScreen(BLACK);
  gfx->drawRect(10, 12, 220, 40, WHITE);
  gfx->setTextSize(2);
  gfx->setTextColor(WHITE);
  gfx->setCursor(18, 24);
  gfx->print(phoneNumber);

  int idx = 0;
  for (int r = 0; r < 4; r++) {
    for (int c = 0; c < 3; c++) {
      int x = 10 + c * 75;
      int y = 64 + r * 60;
      gfx->drawRect(x, y, 70, 52, WHITE);
      gfx->setCursor(x + 14, y + 20);
      gfx->print(keys[idx]);
      idx++;
    }
  }
}

bool getTouch(int &x, int &y) {
  Wire.beginTransmission(TOUCH_ADDR);
  Wire.write(0x00);
  if (Wire.endTransmission(false) != 0) {
    return false;
  }

  Wire.requestFrom(TOUCH_ADDR, 4);
  if (Wire.available() < 4) {
    return false;
  }

  uint8_t xh = Wire.read();
  uint8_t xl = Wire.read();
  uint8_t yh = Wire.read();
  uint8_t yl = Wire.read();

  x = ((xh & 0x0F) << 8) | xl;
  y = ((yh & 0x0F) << 8) | yl;

  if (x == 0 && y == 0) {
    return false;
  }
  return true;
}

void setup() {
  Serial.begin(115200);
  Wire.begin(TOUCH_SDA, TOUCH_SCL);
  modemSerial.begin(115200, SERIAL_8N1, 44, 43);
  gfx->begin();
  drawScreen();
}

void loop() {
  int tx = -1;
  int ty = -1;

  if (getTouch(tx, ty)) {
    int idx = 0;
    for (int r = 0; r < 4; r++) {
      for (int c = 0; c < 3; c++) {
        int x = 10 + c * 75;
        int y = 64 + r * 60;
        if (tx > x && tx < x + 70 && ty > y && ty < y + 52) {
          String pressed = keys[idx];
          if (pressed == "CLR") {
            phoneNumber = "";
          } else if (pressed == "CALL") {
            if (phoneNumber.length() > 0) {
              modemSerial.print("ATD");
              modemSerial.print(phoneNumber);
              modemSerial.println(";");
            }
          } else {
            phoneNumber = phoneNumber + pressed;
          }
          drawScreen();
          delay(250);
        }
        idx++;
      }
    }
  }

  if (modemSerial.available()) {
    Serial.write(modemSerial.read());
  }
}