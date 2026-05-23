#include <RH_ASK.h>
//New Transmitter
#define px A0
#define py A1

RH_ASK driver;

int x = 0, y = 0;
int centerX = 0, centerY = 0;
int threshold = 40;

void calibrateJoystick() {
  long sumX = 0, sumY = 0;
  const int samples = 100;
  
  for (int i = 0; i < samples; i++) {
    sumX += analogRead(px);
    sumY += analogRead(py);
    delay(5);
  }
  
  centerX = sumX / samples;
  centerY = sumY / samples;
}

void setup() {
  Serial.begin(9600);
  if (!driver.init())
    Serial.println("init failed");
  pinMode(px, INPUT);
  pinMode(py, INPUT);
  
  Serial.println("Calibrating joystick...");
  calibrateJoystick();
  Serial.print("Center X: "); Serial.println(centerX);
  Serial.print("Center Y: "); Serial.println(centerY);
}

void loop() {
  x = analogRead(px);
  y = analogRead(py);
  
  if (abs(x - centerX) <= threshold && abs(y - centerY) <= threshold) {
    const char *msg = "S";
    driver.send((uint8_t *)msg, strlen(msg));
    driver.waitPacketSent();
    Serial.println("S");
  } else if (y > centerY + threshold) {
    const char *msg = "F";
    driver.send((uint8_t *)msg, strlen(msg));
    driver.waitPacketSent();
    Serial.println("F");
  } else if (y < centerY - threshold) {
    const char *msg = "B";
    driver.send((uint8_t *)msg, strlen(msg));
    driver.waitPacketSent();
    Serial.println("B");
  } else if (x < centerX - threshold) {
    const char *msg = "L";
    driver.send((uint8_t *)msg, strlen(msg));
    driver.waitPacketSent();
    Serial.println("L");
  } else if (x > centerX + threshold) {
    const char *msg = "R";
    driver.send((uint8_t *)msg, strlen(msg));
    driver.waitPacketSent();
    Serial.println("R");
  }
  
  Serial.print(x);
  Serial.print(" ");
  Serial.println(y);
  delay(10);
}


