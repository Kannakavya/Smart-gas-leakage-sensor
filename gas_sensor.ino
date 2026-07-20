// Smart Gas Leakage Sensor using Arduino

const int gasSensor = A0; // MQ-2 sensor connected to Analog Pin A0
const int redLED = 8; // Red LED
const int greenLED = 9; // Green LED
const int buzzer = 10; // Buzzer

int gasValue;
int threshold = 400; // Adjust based on your sensor readings

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);

  digitalWrite(greenLED, HIGH);
  digitalWrite(redLED, LOW);
  digitalWrite(buzzer, LOW);
}

void loop() {

  gasValue = analogRead(gasSensor);

  Serial.print("Gas Value: ");
  Serial.println(gasValue);

  if (gasValue > threshold) {

    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);
    digitalWrite(buzzer, HIGH);

    Serial.println("WARNING! Gas Leakage Detected!");

  }
  else {

    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);
    digitalWrite(buzzer, LOW);

    Serial.println("Environment is Safe.");

  }

  delay(500);
}
