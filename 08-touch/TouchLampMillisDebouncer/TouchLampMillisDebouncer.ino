/**********************************************************************
* Filename    : Touch Lamp w millis()
* Description : Toggles the onboard LED on each touch, using a non-blocking millis() debounce
* Author      : Shane
* Modification: 25/12/2026
**********************************************************************/

const int TOUCH_PIN = 14;
const int BOARD_LED = 2;
const int THRESHOLD = 100000;

bool lamp = false;
bool lastTouchState = false;

const int DEBOUNCE_MS = 50;
unsigned long wireSwitchTime = 0;
bool alreadyFlipped = false;

void setup() {
  pinMode(BOARD_LED, OUTPUT);
}

void loop() {
  unsigned long touched = touchRead(TOUCH_PIN); 
  bool boolTouched = false;
  

  if (touched > THRESHOLD) {
    boolTouched = true;
  }

  if (boolTouched != lastTouchState) {
    wireSwitchTime = millis();
    lastTouchState = boolTouched;
  }

  if (millis() - wireSwitchTime > DEBOUNCE_MS && !alreadyFlipped && boolTouched) {
    lamp = !lamp;
    alreadyFlipped = true;
  }

  else if (millis() - wireSwitchTime > DEBOUNCE_MS && !boolTouched) {
    alreadyFlipped = false;
  }

  if (lamp) {
    digitalWrite(BOARD_LED, HIGH);
  }

  else {
    digitalWrite(BOARD_LED, LOW);
  }
}
