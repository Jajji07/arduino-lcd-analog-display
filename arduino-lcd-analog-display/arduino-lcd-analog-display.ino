// Shows a potentiometer's live reading (0 to 1023) on an LCD1602.
#include <LiquidCrystal.h>

const int POT_PIN = A0;
LiquidCrystal lcd(7, 8, 9, 10, 11, 12);  // RS, E, D4, D5, D6, D7

void setup() {
  lcd.begin(16, 2);
  lcd.print("Analog value:");
}

void loop() {
  int value = analogRead(POT_PIN);
  lcd.setCursor(0, 1);
  lcd.print(value);
  lcd.print("    ");  // clear digits left over from a longer number
  delay(100);
}
