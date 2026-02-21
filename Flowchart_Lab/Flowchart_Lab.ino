#include <DHT.h>
#include <LiquidCrystal_I2C.h>

#define LDR_PIN __
#define DHTPIN __  
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);
LiquidCrystal_I2C lcd(0x27, 16, 2);

uint8_t LdrMapped = 0;
float Temp = 0;
float Humid = 0;


void setup() {
  Serial.begin(115200);
  dht.begin();
  lcd.init();
  lcd.backlight();
  lcd.clear();
  pinMode(LDR_Pin, INPUT);
  delay(500);
}

void loop() {


}
