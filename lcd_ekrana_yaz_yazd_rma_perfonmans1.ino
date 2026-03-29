#include <LiquidCrystal.h>

// C++ code
//

LiquidCrystal lcd(10,9,5,4,3,2);


void setup()
{
  
  lcd.begin(16,2);
}

void loop()
{
 lcd.setCursor(0,0);
  lcd.print("hello");
  lcd.setCursor(0,1);
  lcd.print("world");
  delay(200);
}