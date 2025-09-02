
#include <FastLED.h>
#include <Arduino.h>
#define MA_BROCHE_ANGLE 32

CRGB pixelAtom;


void setup()
{

  Serial.begin(115200);
  FastLED.addLeds<WS2812, 27, GRB>(&pixelAtom, 1);
  FastLED.show();

}

void loop()
{
  int maLectureAnalogique;
  maLectureAnalogique = analogRead(MA_BROCHE_ANGLE );

  pixelAtom = CRGB(230, 255, 0);
  FastLED.show();
  delay(1000);

  Serial.print(maLectureAnalogique);
  Serial.println();
  delay(100);

}
