const int sensorPin = A0; 
void setup() {
  Serial.begin(9600);
}
void loop() {
  int analogValue = analogRead(sensorPin);
  
  float voltage = analogValue * (5.0 / 1023.0);
  float temperatureC = voltage * 100.0; 
  float temperatureF = (temperatureC * 9.0 / 5.0) + 32.0;
  
  Serial.print("Temperature: ");
  Serial.print(temperatureC);
  Serial.print(" °C");
  Serial.print(" | ");
  Serial.print(temperatureF);
  Serial.println(" °F");
  delay(1000);
}
