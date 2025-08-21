#include <LiquidCrystal.h>
#include <DHT11.h>
 
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
int pin=8; 
DHT11 dht11(pin);

 
void setup()
{
  lcd.begin(16,2); //16 by 2 character display
}

int err;
float temp, humi;
  
void loop()
{
  delay(1000); //wait a sec (recommended for DHT11)
  
  if((err=dht11.read(humi, temp))==0) //온도, 습도 읽어와서 표시
  {
      lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("Humidity= ");
      lcd.print(humi,1);
      lcd.print("%");
      lcd.setCursor(0,1);
      lcd.print("Temp= ");
      lcd.print(temp,1);
      lcd.print(" C");
  }
  else                                //에러일 경우 처리
  {
      lcd.setCursor(0,0);
      lcd.print("error");
  }

}
