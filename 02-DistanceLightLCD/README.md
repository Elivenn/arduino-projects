# 02 - Distance & Light Monitor (I2C LCD)

Reads distance from an HC-SR04 ultrasonic sensor and ambient light level from an LDR, updating a 16x2 I2C LCD every 500 ms using `millis()` (non-blocking).

![Wiring Diagram](./wiring.svg)

## Pin Connections (Arduino UNO)

| Component | Pin |
| :--- | :--- |
| HC-SR04 `TRIG` | `D7` |
| HC-SR04 `ECHO` | `D6` |
| LDR (with 10kΩ voltage divider) | `A0` |
| I2C LCD `SDA` (`0x27`) | `A4` |
| I2C LCD `SCL` (`0x27`) | `A5` |
