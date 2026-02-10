
#include <Arduino.h>
int fsrPin=Ao;
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_ADDR 0x3C
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT);
void setup() {
    // write your initialization code here
    Serial.begin(9600);
    if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR))
    {
        Serial.println("OLED not found");
        while (true);
    }
    display.clearDisplay();
    display.setTextSize(1);
    display.setTextColor(WHITE);
    display.setCursor(0,0);
    display.println("Arduino UNO R4 WiFi");
    display.println("OLED with I2C");
    display.println("Hello World");
    display.display();
    Serial.begin(9600);
}

void loop() {
    // write your code here
    int fsrValue=analogRead(fsrPin);
    Serial.println(fsrValue);
    delay(500);

}