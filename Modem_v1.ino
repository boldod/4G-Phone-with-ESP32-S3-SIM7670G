#include <Arduino.h>

// UART connected to the display board will adjust pins to match the wiring after getting the parts
HardwareSerial screenSerial(1);
HardwareSerial a7670Serial(2);

String incomingFromScreen = "";
String incomingFromModem = "";

void setup() {
  Serial.begin(115200);
  delay(1000);
  screenSerial.begin(115200, SERIAL_8N1, 16, 17);
  a7670Serial.begin(115200, SERIAL_8N1, 18, 19);
  Serial.println("Modem bridge ready");

  // Basic check to test the A7670E
  a7670Serial.println("AT");
  delay(300);

while (a7670Serial.available() > 0) {
    char c = a7670Serial.read();
    Serial.write(c);
  }
}

void loop() {
  while (screenSerial.available() > 0) {
    char c = screenSerial.read();
    Serial.write(c);
    a7670Serial.write(c);
  }
  delay(5);
}