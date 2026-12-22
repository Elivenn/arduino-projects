# 01 - Parking Sensor

A simple parking sensor using an HC-SR04 ultrasonic sensor, 3 LEDs, and a buzzer.

- **> 30 cm (or out of range):** Green LED on, buzzer silent
- **10 – 30 cm:** Yellow LED on, buzzer beeps faster as the object gets closer
- **< 10 cm:** Red LED on, rapid buzzer alert

![Wiring Diagram](./wiring.svg)

## Pin Connections (Arduino UNO)

| Component | Pin |
| :--- | :--- |
| HC-SR04 `TRIG` | `D7` |
| HC-SR04 `ECHO` | `D6` |
| Active Buzzer | `D8` |
| Red LED | `D4` |
| Yellow LED | `D3` |
| Green LED | `D2` |
