#include <LiquidCrystal_I2C.h>
#include "Wire.h"
LiquidCrystal_I2C lcd(0x27, 20, 4); 
#define BAT_VOLTS_SCALE 0.0271
#define AVG_NUM 8
float bat_volts;
int read_adc(int channel)
{
  int sum = 0;
  int temp;
  int i;
 
  for (i=0; i<AVG_NUM; i++) 
  { temp = analogRead(channel); sum += temp; delayMicroseconds(50); 
  } return(sum / AVG_NUM); 
 } 
  void read_data(void) 
  { 
  
  bat_volts = read_adc(2) * BAT_VOLTS_SCALE; 

  }  
void setup() {
  // put your setup code here, to run once:
lcd.begin();
lcd.setCursor(0, 0);
lcd.print("1");
lcd.setCursor(0, 1);
lcd.print("2");
lcd.setCursor(0, 2);
lcd.print("3");
lcd.setCursor(0, 3);
lcd.print("4");

}

void loop() {
  // put your main code here, to run repeatedly:
 read_data();
 lcd.setCursor(10,0);
 lcd.print(bat_volts);
 delay(500);
}
