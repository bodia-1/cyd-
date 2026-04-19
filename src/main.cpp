#include <Arduino.h>
#include <TFT_eSPI.h>

TFT_eSPI tft = TFT_eSPI();

void setup() {
    Serial.begin(115200);
    delay(1000);
    
    pinMode(21, OUTPUT);
    digitalWrite(21, HIGH);

    tft.begin();
    tft.setRotation(3);

    tft.fillScreen(TFT_RED);
    tft.fillRect(20, 20, 300, 200, TFT_BLACK);
    tft.setTextSize(4);
    tft.drawCentreString("SAP", 150, 120, 4);

    Serial.println("it's work ");
    delay(2000);
}

void loop() {
    // Ничего не делаем, чтобы не упасть в loop
    tft.setTextColor(TFT_WHITE);
    tft.setTextSize(3);
    const char* text[6] = {"Hello", "from", "Bodia", "I use", "ARCH", "BTW!"};
    for(int i = 0; i < 6; i++)
    {
    tft.fillScreen(TFT_GREEN);
    tft.drawCentreString(text[i], 150, 120, 2);
    delay(1000);
    }

}


