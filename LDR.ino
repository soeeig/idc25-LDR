// Define the analog pin connected to the LDR sensor
#define LDR_PIN 10

void setup() {
  // Start the Serial Monitor at 115200 baud rate for printing values
  Serial.begin(115200);
  Serial.println("LDR Readings");

  // Set the LDR pin as input (optional for analogRead, but good practice)
  pinMode(LDR_PIN, INPUT);
}

void loop() {
  // Read the analog value from the LDR
  // The value will range from 0 (dark) to 4095 (bright) on ESP32
  int ldrValue = analogRead(LDR_PIN);

  // Print the LDR value to the Serial Monitor
  Serial.print("LDR Value = ");
  Serial.println(ldrValue);

  // Wait for 300 milliseconds before reading again
  delay(300);
}
