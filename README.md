# Smart Glasses for Visually Impaired People

## Project overview
This prototype uses an ultrasonic sensor to detect an object in front of the wearer. When an object is detected within the configured distance threshold, a buzzer produces an audible warning. The buzzer stops when the object moves outside that range.

## Hardware components
- Arduino Uno
- Ultrasonic distance sensor (HC-SR04)
- Buzzer
- Glasses frame and connecting wires

## Pin connections
| Component | Arduino pin |
|---|---:|
| Ultrasonic sensor TRIG | 9 |
| Ultrasonic sensor ECHO | 8 |
| Buzzer | 10 |

Connect the sensor and buzzer power and ground according to the modules and the assembled circuit.

## How it works
1. The Arduino sends a short trigger pulse to the ultrasonic sensor.
2. The sensor returns an echo pulse.
3. The Arduino calculates the distance in centimeters.
4. If the measured distance is greater than 0 and less than 20 cm, the buzzer sounds at 1000 Hz.
5. Otherwise, the buzzer is turned off.
6. The measured distance is printed to the Serial Monitor at 9600 baud.

## Upload and run
1. Open `smart_glasses.ino` in the Arduino IDE.
2. Connect the Arduino Uno to the computer using USB.
3. Select **Arduino Uno** under **Tools > Board**.
4. Select the correct serial port under **Tools > Port**.
5. Upload the sketch.
6. Open **Tools > Serial Monitor** and set the baud rate to **9600**.

## Detection threshold
The current sketch activates the buzzer when an object is detected at a distance of less than 20 cm. This threshold can be changed in the `if` condition in the sketch.

## Note
This is an assistive prototype and should not be considered a replacement for a white cane or other established mobility aids.
