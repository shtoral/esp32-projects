/**********************************************************************
* Filename    : RGB Light 
* Description : Control an RGB LED
* Author      : Shane
* Modification: 24/12/2026
**********************************************************************/
const int RED_PIN = 40;
const int GREEN_PIN = 39;
const int BLUE_PIN = 38;

const int RED_CHANNEL = 0;
const int GREEN_CHANNEL = 1;
const int BLUE_CHANNEL = 2;

// common anode LED: invert values so 255 = full brightness
void setColor(int r, int g, int b) { 
  ledcWrite(RED_CHANNEL, 255 - r); 
  ledcWrite(GREEN_CHANNEL, 255 - g);
  ledcWrite(BLUE_CHANNEL, 255 - b);
}

void setup() {
  ledcSetup(RED_CHANNEL, 1000, 8);
  ledcSetup(GREEN_CHANNEL, 1000, 8);
  ledcSetup(BLUE_CHANNEL, 1000, 8);

  ledcAttachPin(RED_PIN, RED_CHANNEL);
  ledcAttachPin(GREEN_PIN, GREEN_CHANNEL);
  ledcAttachPin(BLUE_PIN, BLUE_CHANNEL);
}

void loop() {
  setColor(255, 0, 0); // red
  delay(1000);
  setColor(0, 255, 0); // green
  delay(1000);
  setColor(0, 0, 255); // blue
  delay(1000);
  setColor(255, 255, 255); // white
  delay(1000);
  setColor(255, 255, 0); // yellow
  delay(1000);
  setColor(255, 0 , 255); // purple
  delay(1000);
}