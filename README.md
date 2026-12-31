# upstartinterns_task2_timers_nonblocking
A Dual LED Blinking System using Arduino Uno and millis() for non-blocking execution, demonstrating independent LED control at different time intervals.
upstartinterns_task2_timers_nonblocking

Dual LED Blinking System Using Arduino Uno

A Dual LED Blinking System using Arduino Uno and millis() for non-blocking execution, demonstrating independent LED control at different time intervals.

1. Project Overview

This project demonstrates the implementation of non-blocking code using the Arduino Uno.

Two LEDs blink independently at different time intervals using the millis() function instead of the blocking delay() function.

Objectives

* Understand non-blocking programming.

* Implement timer-based task scheduling.

* Control two LEDs independently.

* Execute multiple tasks at different time intervals.

* Improve the responsiveness of the main loop.

2. Components Required

Component

Quantity

Arduino Uno  -  1

Red LED      -  1

Green LED    -  1

220Ω Resistors -  2

Connecting wires  - As required

3. Circuit Connections

Component

Arduino Pin

Red LED Anode (+) -  Digital Pin 8 through 220Ω resistor

Red LED Cathode(-) - GND

Green LED Anode (+) - Digital Pin 9 through 220Ω resistor

Green LED Cathode (-) - GND

4. Working Principle

The millis() function returns the elapsed time in milliseconds since the Arduino started executing the program.

Instead of using delay(), the program checks the elapsed time continuously and changes the LED states when their respective time intervals are reached.

Each LED has its own timer variable and interval, allowing both tasks to execute independently.

5. Timing Configuration

LED 1 (Red): Toggles every 1 second (1000 ms).

LED 2 (Green): Toggles every 2 seconds (2000 ms).

Both LEDs operate independently without blocking the main loop.

6. Simulation

The project was implemented and tested using the Wokwi Arduino simulator.

Wokwi Simulation Link:

https://wokwi.com/projects/484936546192258049

7. Simulation Results

The LED states were observed at one-second intervals up to three seconds.

Time                 Red LED (1-second interval)                  Green LED (2-second interval)

0 second                  OFF                                             OFF

1 second                  ON                                              OFF

2 seconds                 OFF                                             ON

3 seconds                  ON                                             ON


8. Why Non-Blocking Code?

The delay() function pauses the execution of the entire program for a specified duration.

Using millis() allows the Arduino to check and execute multiple tasks without stopping the main loop.

This improves program responsiveness and makes it possible to handle multiple operations simultaneously.

9. Conclusion

The Dual LED Blinking System successfully demonstrates non-blocking programming using the Arduino Uno and the millis() function.

Two LEDs operate independently at different time intervals without using delay() in the main loop.

This project provides a basic understanding of timer-based scheduling in embedded systems
