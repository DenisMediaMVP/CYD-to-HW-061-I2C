#include <Wire.h>
#include "PCF8574.h"

#define I2C_SDA 27
#define I2C_SCL 22
#define PCF_ADDR 0x27

PCF8574 io(PCF_ADDR);


void setup() {
  Wire.begin(I2C_SDA, I2C_SCL);
  io.begin(0xFF);
  io.setAddress(0x27);
  io.write8(0x00);
  io.write8(0xFF);
}

void loop() {
  io.write8(0xFF);
  io.write(7, HIGH);
  delay(200);
  io.write(7,LOW);
  io.write8(0x00);
  delay(200);

  io.write(6, HIGH);
  delay(200);
  io.write(6,LOW);
  delay(200);

  io.write(5, HIGH);
  delay(200);
  io.write(5,LOW);
  delay(200);

  io.write(4, HIGH);
  delay(200);
  io.write(4,LOW);
  delay(200);

  io.write(3, HIGH);
  delay(200);
  io.write(3,LOW);
  delay(200);

  io.write(2, HIGH);
  delay(200);
  io.write(2,LOW);
  delay(200);

  io.write(1, HIGH);
  delay(200);
  io.write(1,LOW);
  delay(200);

  io.write(0, HIGH);
  delay(200);
  io.write(0,LOW);
  delay(200);

}
