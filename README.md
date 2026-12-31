# upstartinterns_task2_timers_nonblocking
A Dual LED Blinking System using Arduino Uno and millis() for non-blocking execution, demonstrating independent LED control at different time intervals.
upstartinterns_task2_timers_nonblocking

# upstartinterns_task2_timers_nonblocking

## Dual LED Blinking System Using Arduino Uno

A Dual LED Blinking System using Arduino Uno and `millis()` for non-blocking execution, demonstrating independent LED control at different time intervals.

## 1. Project Description

This project demonstrates non-blocking programming using the Arduino Uno. Two LEDs blink independently at different time intervals using the `millis()` function instead of the blocking `delay()` function.

The main objective is to execute multiple tasks at different rates without stopping the main loop.

## 2. Objectives

- To understand non-blocking programming.
- To implement timer-based scheduling using `millis()`.
- To control two LEDs independently.
- To execute two tasks at different time intervals.
- To avoid using `delay()` in the main loop.

## 3. Components Required

| S.No | Component | Quantity | Purpose |
|---|---|---:|---|
| 1 | Arduino Uno | 1 | Main controller |
| 2 | Red LED | 1 | First blinking output |
| 3 | Green LED | 1 | Second blinking output |
| 4 | 220Ω Resistor | 2 | Limits LED current |
| 5 | Connecting Wires | As required | Circuit connections |
| 6 | Wokwi Simulator | 1 | Virtual circuit simulation |

## 4. Circuit Connections

| S.No | Component | Arduino Pin | Connection |
|---|---|---|---|
| 1 | Red LED Anode (+) | Digital Pin 8 | Connected through 220Ω resistor |
| 2 | Red LED Cathode (-) | GND | Connected to ground |
| 3 | Green LED Anode (+) | Digital Pin 9 | Connected through 220Ω resistor |
| 4 | Green LED Cathode (-) | GND | Connected to ground |

**Note:** The longer LED leg is the anode (+), and the shorter leg is the cathode (-).

## 5. Working Principle

The Arduino `millis()` function returns the elapsed time in milliseconds since the program started.

Each LED has its own timer variable and time interval.

- LED 1 toggles every 1 second (1000 milliseconds).
- LED 2 toggles every 2 seconds (2000 milliseconds).

The `if` conditions continuously check whether the specified time interval has elapsed. When the interval is reached, the corresponding LED changes its state.

Since `delay()` is not used, the Arduino main loop continues running without blocking.

## 6. Simulation Results

The simulation was observed from 0 seconds to 3 seconds.

| Time (Seconds) | Red LED (1-second interval) | Green LED (2-second interval) |
|---:|---|---|
| 0 s | OFF | OFF |
| 1 s | ON | OFF |
| 2 s | OFF | ON |
| 3 s | ON | ON |

**Observation:** Both LEDs operate independently at different time intervals. The red LED changes its state every second, while the green LED changes its state every two seconds.

## 7. Wokwi Simulation

[Click here to view the Dual LED Blinking System simulation](https://wokwi.com/projects/484936546192258049)

## 8. Advantages

- No blocking delays in the main loop.
- Multiple tasks can execute independently.
- Better responsiveness.
- Efficient time-based task scheduling.
- Easy to extend with additional tasks.

## 9. Conclusion

The Dual LED Blinking System successfully demonstrates non-blocking programming using the Arduino `millis()` function. Two LEDs operate independently at different time intervals without using `delay()` in the main loop.

This project provides a basic understanding of timer-based scheduling in embedded systems.
