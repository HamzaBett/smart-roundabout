# Circuit & Pin Mapping Guide
To run 4 ultrasonic sensors and 12 LEDs on a single Arduino Uno without expansion modules, tie all 4 of the HC-SR04 "Trig" pins together and connect them to a single Arduino pin. The "Echo" pins are read individually.

| Component | Arduino Pin | Notes |
| :--- | :--- | :--- |
| **All 4 Sensor TRIG Pins** | `D2` | Connect all 4 Trig pins to the same row on the breadboard, wire to D2. |
| **North Sensor ECHO** | `D3` |  |
| **South Sensor ECHO** | `D4` |  |
| **East Sensor ECHO** | `D5` |  |
| **West Sensor ECHO** | `D6` |  |
| **North LEDs (R, Y, G)** | `D7`, `D8`, `D9` | Use 220Ω resistors for all LEDs. |
| **South LEDs (R, Y, G)** | `D10`, `D11`, `D12` |  |
| **East LEDs (R, Y, G)** | `D13`, `A0`, `A1` | Analog pins used as Digital outputs. |
| **West LEDs (R, Y, G)** | `A2`, `A3`, `A4` |  |
