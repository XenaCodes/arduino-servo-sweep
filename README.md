# Arduino-Servo-Sweep
I recently bought an Arduino kit online and wanted to discover what the components do. One of them was the teeny tiny Tower Pro SG90 motor. Using the motor, an Arduino MEGA 2560 and a power supply module, I programmed the motor to rotate back and forth approximately 180 degrees. This is the first component I've explored, and there's more to come!

This project is based on "Servo Motor SG90 Tower Pro - Arduino tutorial #24" by Bas on Tech: https://www.youtube.com/watch?v=ceTYMgdfhRk

## Parts used
<img width="2998" height="2101" alt="IMG_3842" src="https://github.com/user-attachments/assets/d014a2ff-8e39-4897-a81a-92ba0d0a9cf5" />
- Arduino Mega 2560
- Tower Pro SG90 servo
- HW-131 power supply module and wall adapter
- Breadboard and jumper wires

## Connections
- Servo
  - Brown wire to the negative rail on the breadboard
  - Red wire to the 5V pin on the power supply module
  - Yellow/orange wire to pin 8 on the Arduino
- Power supply module
  - GND to the negative rail
- Arduino
  - GND to the same negative rail
  
## How it works
<img width="576" height="1024" alt="Image" src="https://github.com/user-attachments/assets/faed82c9-b183-4c91-aefd-3e5d4a161a68" />
According to the SG90 datasheet, red is power (+), brown is ground (-) and yellow/orange is signal.
The Arduino sends pulses to the servo through pin 8 (other digital pins work too, but avoid 0 and 1). The length of each pulse sets the angle. Two for loops move it from 0 to 180 degrees and back, one degree at a time.

## Results







