#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

// Set the LCD address to 0x27 for a 16 chars and 2 line display
LiquidCrystal_I2C lcd(0x3f, 16, 2);

void setup()
{
	// initialize the LCD
	lcd.begin();

	// Turn on the blacklight and print a message.
	lcd.backlight();
	lcd.print("Hello, world!");
 delay(1000);
}

void loop()
{
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Sicaklik");
  lcd.setCursor(12,0);
  lcd.print("Nem");
	// Do nothing here...
  delay(1000);
}
