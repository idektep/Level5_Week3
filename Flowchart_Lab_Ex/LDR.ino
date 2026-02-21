
/*-----------------------------------------------*/
void DisplayLcd(uint8_t Row1,String Text1,uint8_t Row2,String Text2)
{
  lcd.clear();
  lcd.setCursor(Row1,0); 
  lcd.print(Text1); 
  lcd.setCursor(Row2,1); 
  lcd.print(Text2); 
}

