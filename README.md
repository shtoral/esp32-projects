# ESP32 Projects
C++ Projects I'm building to learn how the ESP32-S3 works and make more complex projects after

## Hardware
- Freenove ESP32-S3-WROOM (Super Starter Kit) with GPIO extension board
- Standard breadboard
- Male-to-male jumper wires
- LED, push button
- 220 Ω and 1k Ω resistors

## 01 - Basics
- **Alternate LEDs**: Alternates the onboard LED with a breadboard LED on GPIO 21, controlling two output pins.
- **SOS Morse**: Blinks SOS in Morse code using `for` loops and `#define` constants.
- **PushButton LED**: Lights an LED while a button is held, reading the button with `INPUT_PULLUP`.
- **LampButton SwitchDebouncer**: Toggles an LED on each button press using edge detection, with a `delay(50)` to handle switch bouncing.
- **LampButton Millis**: Toggles an LED with a non-blocking debounce using `millis()`, so the program never pauses.

## Coming next
- LED bar with arrays
- PWM fading
- Wi-Fi and camera projects
