#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

// Set the LCD address to 0x27 for a 16 chars and 2 line display
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  // 1. Start I2C on the correct ESP32 pins (SDA=21, SCL=22)
  Wire.begin(21, 22); 
  
  // 2. Initialize the LCD using begin instead of init
  lcd.begin();                      
  lcd.backlight(); // Power on the light
  
  // 3. Clear any junk from memory
  lcd.clear();
  
  // 4. Print the message
  lcd.setCursor(0, 0); 
  lcd.print("ENG ABDELRHMAN");
  
  lcd.setCursor(0, 1); 
  lcd.print("HANY ELHEFNAWY");
}

void loop() {
  // Keeping it static
}