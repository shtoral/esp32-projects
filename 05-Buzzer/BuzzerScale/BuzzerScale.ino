/**********************************************************************
* Filename    : Buzzer Scale
* Description : Plays a C major scale on a passive buzzer
* Author      : Shane
* Modification: 24/12/2026
**********************************************************************/
const int BUZZER_PIN = 14;      
const int BUZZER_CHANNEL = 0;
const int NOTE_MS = 300;
const int VOLUME = 30; // duty out of 1023, 512 loudest

// C4 to C5, in Hz
int notes[] = {262, 294, 330, 349, 392, 440, 494, 523};
const int NUM_NOTES = sizeof(notes) / sizeof(notes[0]);

void setup() {
  ledcSetup(BUZZER_CHANNEL, 2000, 8);
  ledcAttachPin(BUZZER_PIN, BUZZER_CHANNEL);
}

void loop() {
  for (int i = 0; i < NUM_NOTES; i++) {
    ledcWriteTone(BUZZER_CHANNEL, notes[i]);
    ledcWrite(BUZZER_CHANNEL, VOLUME);
    delay(NOTE_MS);
  }
  ledcWriteTone(BUZZER_CHANNEL, 0);   // silence
  delay(1000);
}