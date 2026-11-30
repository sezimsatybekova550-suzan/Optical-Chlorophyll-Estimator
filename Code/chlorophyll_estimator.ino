
#include <LiquidCrystal.h>

// LCD connections: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// Pin definitions
const int sensorPin = A0;
const int redLED = 6;
const int irLED = 7;

void setup() {
  Serial.begin(9600);

  lcd.begin(16, 2);

  pinMode(redLED, OUTPUT);
  pinMode(irLED, OUTPUT);

  // Startup message
  lcd.setCursor(0, 0);
  lcd.print("OPTICAL SENSOR");
  lcd.setCursor(0, 1);
  lcd.print("System Ready");
  delay(2000);
  lcd.clear();
}

void loop() {

  // 1. Measure light under the red LED
  digitalWrite(irLED, LOW);
  digitalWrite(redLED, HIGH);
  delay(500);

  int redValue = analogRead(sensorPin);

  digitalWrite(redLED, LOW);
  delay(200);

  // 2. Measure light under the infrared LED
  digitalWrite(irLED, HIGH);
  delay(500);

  int irValue = analogRead(sensorPin);

  digitalWrite(irLED, LOW);
  delay(200);

  // 3. Calculate experimental optical index
  float index = (float)redValue / (irValue + 1);

  // 4. Display results on LCD
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("RED:");
  lcd.print(redValue);
  lcd.print(" IR:");
  lcd.print(irValue);

  lcd.setCursor(0, 1);
  lcd.print("Index: ");
  lcd.print(index, 2);

  // 5. Send results to Serial Monitor
  Serial.print("RED: ");
  Serial.print(redValue);

  Serial.print(" | IR: ");
  Serial.print(irValue);

  Serial.print(" | Index: ");
  Serial.println(index, 2);

  delay(1000);
}

