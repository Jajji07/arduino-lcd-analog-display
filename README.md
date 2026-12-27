# Arduino LCD analog display

An Arduino Uno reads a potentiometer and shows the value live on an LCD1602, from 0 to 1023. I built it in June and July 2025. Most of the work was finding my wiring mistakes, one wire at a time.

The code here is a clean rewrite of that project, not the original file.

## Wiring

| Part | Uno pin |
|---|---|
| Potentiometer middle leg | A0 |
| LCD RS / E | 7 / 8 |
| LCD D4 / D5 / D6 / D7 | 9 / 10 / 11 / 12 |
| LCD RW | GND |

Both outer potentiometer legs go to 5V and GND. The LCD also needs power, ground, and a contrast voltage on V0.

## Run it

Open the sketch in the Arduino IDE, choose **Arduino Uno**, and upload. It uses the `LiquidCrystal` library.
