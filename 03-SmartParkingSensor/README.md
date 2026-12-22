# 03 - Smart Parking Sensor (RGB LED + I2C LCD + Buzzer)

An upgraded parking sensor that displays live distance on a 16x2 I2C LCD while changing an RGB LED color and buzzer interval based on proximity.

- **< 10 cm:** Red RGB + fast beep
- **10 – 20 cm:** Yellow RGB + medium beep
- **20 – 30 cm:** Green RGB + slow beep
- **≥ 30 cm:** RGB off + buzzer silent

![Wiring Diagram](./wiring.svg)

## Pin Connections (Arduino UNO)

| Component | Pin |
| :--- | :--- |
| HC-SR04 `TRIG` | `D6` |
| HC-SR04 `ECHO` | `D7` |
| Active Buzzer | `D8` |
| RGB LED (`R` / `G` / `B`) | `D9` / `D10` / `D11` |
| I2C LCD `SDA` (`0x27`) | `A4` |
| I2C LCD `SCL` (`0x27`) | `A5` |
