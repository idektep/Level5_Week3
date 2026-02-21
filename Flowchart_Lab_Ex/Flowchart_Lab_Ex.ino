#include <DHT.h>
#include <LiquidCrystal_I2C.h>

#define LDR_Pin 34
#define DHTPIN 23  
#define DHTTYPE DHT22
#define LED_R 16
#define LED_L 17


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
  pinMode(LED_R, INPUT);
  pinMode(LED_L, INPUT);
  delay(500);
}

void loop() {
  Ldr();
  delay(500);
  Dht();
  delay(500);
 
}
