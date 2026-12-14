
#include <Wire.h>
#include <Adafruit_VL53L0X.h>
#include <LiquidCrystal_I2C.h>

Adafruit_VL53L0X sensor;
LiquidCrystal_I2C lcd(0x27, 16, 2);

float offset = 4.0;

void setup() {
  Wire.setSCL(PB6);
  Wire.setSDA(PB7);
  Wire.begin();

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("STM32 DISTANCE");

  lcd.setCursor(0, 1);
  lcd.print("Starting...");

  delay(1500);

  if (!sensor.begin()) {
    lcd.clear();
    lcd.print("Sensor Error!");
    while (1);
  }

  lcd.clear();
}

void loop() {
  VL53L0X_RangingMeasurementData_t measure;

  sensor.rangingTest(&measure, false);

  lcd.setCursor(0, 0);
  lcd.print("DISTANCE:");

  lcd.setCursor(0, 1);

  if (measure.RangeStatus != 4) {
    float distance = measure.RangeMilliMeter / 10.0;
    distance -= offset;

    if (distance < 0) {
      distance = 0;
    }

    lcd.print(distance, 1);
    lcd.print(" cm       ");
  }
  else {
    lcd.print("Out of range   ");
  }

  delay(200);
}
