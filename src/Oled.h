#ifndef Oled_h
#define Oled_h

#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Arduino.h>
#include <Wire.h>

#define SCREEN_ADDRESS 0x3C
#define OLED_RESET -1

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 32

class Oled {
private:
  Adafruit_SSD1306 display;

public:
  Oled();
  void display(const String &text);
};

#endif
