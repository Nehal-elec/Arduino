#include<DHT.h>
#include<Wire.h>
#include<LiquidCrystal_I2C.h>

#define DHTPIN 13
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  dht.begin();
  lcd.init();
  lcd.backlight();
}

void loop() {
  float hum=dht.readHumidity();
  float temp=dht.readTemperature();
  lcd.setCursor(0, 0);
  lcd.print("Humidity: ");
  lcd.print(hum);
  lcd.setCursor(0, 1);
  lcd.print("Temp: ");
  lcd.print(temp);
  delay(2000);
}
