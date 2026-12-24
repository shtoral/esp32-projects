/**********************************************************************
* Filename    : Breathing LED 
* Description : Let an LED breathe on and breathe off
* Author      : Shane
* Modification: 24/12/2026
**********************************************************************/

const int LED_PIN = 2;
const int PWM_CHANNEL = 0;
const int DELAY_MS = 5;

void setup() {
  ledcSetup(PWM_CHANNEL, 1000, 8);
  ledcAttachPin(LED_PIN, PWM_CHANNEL);
}

void loop() {
  for (int i = 0; i <= 255; i++) {
    ledcWrite(PWM_CHANNEL, i);
    delay(DELAY_MS); 
  }
  for (int j = 255; j >= 0; j--) {
    ledcWrite(PWM_CHANNEL, j);
    delay(DELAY_MS);
  }
}
