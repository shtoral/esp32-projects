# ESP32 Projects
C++ projects I'm building to learn how the ESP32-S3 works, following the Freenove Super Starter Kit tutorial with my own variations.
## Hardware
- Freenove ESP32-S3-WROOM (Super Starter Kit) with GPIO extension board
- Standard breadboard
- Male-to-male jumper wires
- 2510SR-1 LED Bar, LED, RGB LED, push button
- 220 Ω, 1 kΩ, 10 kΩ resistors
- 8-channel USB logic analyser (PulseView)
- NPN transistor 
- Active and Passive buzzer
- Potentiometer

## Software
- Arduino IDE 2 with the esp32 board package **2.0.5** (the PWM functions changed in 3.x)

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

![Logic analyser capture of the breathing LED's PWM signal](03-pwm/pwm_capture.png)

*Breathing LED's PWM on GPIO 2, captured with a logic analyser in PulseView. The period is 1 ms, matching the 1 kHz set in code.*

## 04 - RGB
- **RGB LED Colors**: Cycles through six colors by mixing red, green and blue with PWM on three LEDC channels, using a `setColor()` function that inverts values for a common anode LED.
- **RGB LED Random Colors**: Uses `random()` to select random r, g and b values to display random colors.

## 05 - Buzzer
- **Active Doorbell**: Sounds an active buzzer while a button is held, switching it through an NPN transistor because it can draw more current than a GPIO pin should supply.
- **Buzzer Scale**: Plays a C major scale on a passive buzzer from an array of notes, using PWM frequency to set the pitch and duty cycle to set the volume.

## 06 - Serial
- **Serial LED Control**: Turns the onboard LED on or off using commands typed in the Serial Monitor, and prints a confirmation each time.

## 07 - ADC
- **Read Potentiometer**: Reads a potentiometer with the 12-bit ADC and converts the reading to a voltage, plotted live in the Serial Plotter.

## 08 - Touch
- **Read Touch**: Prints the raw value from a capacitive touch pin, used to choose a touch threshold.
- **Touch Lamp**: Toggles an LED once per touch using edge detection, so holding the wire doesn't retrigger it.
- **Touch Lamp Millis Debouncer**: Adds a non-blocking `millis()` debounce, so flicker as a finger lands or lifts isn't counted as extra touches.

## Coming next
- Light and Temperature sensors
- Potentiometer-controlled LEDs
- Wi-Fi and camera projects
