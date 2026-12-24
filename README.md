# ESP32 Projects
C++ Projects I'm building to learn how the ESP32-S3 works and make more complex projects after

## Hardware
- Freenove ESP32-S3-WROOM (Super Starter Kit) with GPIO extension board
- Standard breadboard
- Male-to-male jumper wires
- 2510SR-1 LED Bar, LED, push button
- 220 Ω and 1k Ω resistors

## 01 - Basics
- **Alternate LEDs**: Alternates the onboard LED with a breadboard LED on GPIO 21, controlling two output pins.
- **SOS Morse**: Blinks SOS in Morse code using `for` loops and `#define` constants.
- **PushButton LED**: Lights an LED while a button is held, reading the button with `INPUT_PULLUP`.
- **LampButton SwitchDebouncer**: Toggles an LED on each button press using edge detection, with a `delay(50)` to handle switch bouncing.
- **LampButton Millis**: Toggles an LED with a non-blocking debounce using `millis()`, so the program never pauses.

## 02 - LED bar
- **Flowing Light Pause**: Sweeps a light back and forth across a 10-LED bar using an array of pins and forward/backward `for` loops, pausing at each end.
- **Flowing Light Smooth**: Same sweep with equal timing, including the ends, by lighting LED 0 once in `setup()` instead of at the start of each loop.
- **Flowing Light Smooth Flex**: Uses `sizeof()` instead of a hard fixed 10 or 9 to allow changing of LED amount.


## 03 - PWM 
- **Breathing LED**: Fades an LED up and down with PWM using the ESP32's LEDC hardware, stepping the duty cycle from 0 to 255 with `for` loops.

## Coming next
- RGB LED color mixing
- Logic analyser debugging
- Reading sensors and potentiometers
- Wi-Fi and camera projects
