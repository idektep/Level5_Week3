
void Ldr() {
  uint16_t LdrInput = 0;
  int LdrMapped = 0;
  LdrInput = analogRead(LDR_Pin);
  LdrMapped = map(LdrInput, 0, 4095, 100, 0);
  String LdrText = "Light : " + String(LdrMapped) + " %";
  DisplayLcd(0, LdrText, 0, "");  // Display
  Serial.println(LdrText);

  if (LdrInput > 4000) {
    digitalWrite(LED_R, HIGH);
  } 
  else {
    digitalWrite(LED_R, LOW);
  }
}

void Dht() {
  Humid = dht.readHumidity();
  Temp = dht.readTemperature();
  String TempText = "Temp: " + String(Temp, 1) + " C";
  String HumidityText = "Humidity: " + String(Humid, 1) + " %";
  DisplayLcd(0, TempText, 0, HumidityText);  // Display
  Serial.println(TempText);
  Serial.println(HumidityText);
}