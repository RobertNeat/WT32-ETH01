//128 x 64
// I2C: SDA: GPIO15, SCL: GPIO14
#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SH110X.h>

#define SCREEN_WIDTH 128  // OLED display width, in pixels
#define SCREEN_HEIGHT 64 // OLED display height, in pixels
#define OLED_RESET -1     // can set an oled reset pin if desired
Adafruit_SH1107 display = Adafruit_SH1107(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET, 1000000, 100000);



void setup() {
  Serial.begin(115200);

  // Explicitly define I2C pins
  Wire.begin(15, 14);  // SDA=GPIO15, SCL=GPIO14
                        
  delay(250); 

  Serial.println("WT32-ETH01 Initialization...");
  display.begin(0x3C, true);

  delay(250);

  display.clearDisplay();
  display.display();

  display.setTextSize(1);
  display.setTextColor(SH110X_WHITE,SH110X_BLACK);
  display.setCursor(0,0);             // Start at top-left corner
  display.println("Hello!");


  display.display();
  delay(2000); 

  Serial.println("WT32-ETH01 Initialization Complete");
}

void loop() { 
}