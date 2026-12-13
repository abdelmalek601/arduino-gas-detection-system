#include <SoftwareSerial.h>

// HC-05 Bluetooth module
SoftwareSerial BT(10, 11);

// Pin configuration
const int gasPin = A0;
const int ledGreen = 8;
const int ledRed = 9;
const int buzzer = 3;
const int motorIn1 = 4;
const int motorIn2 = 5;
const int motorEnable = 6;

// Experimental detection threshold
const int threshold = 120;

void setup() {
  pinMode(ledGreen, OUTPUT);
  pinMode(ledRed, OUTPUT);
  pinMode(buzzer, OUTPUT);

  pinMode(motorIn1, OUTPUT);
  pinMode(motorIn2, OUTPUT);
  pinMode(motorEnable, OUTPUT);

  Serial.begin(9600);
  BT.begin(9600);

  digitalWrite(ledGreen, HIGH);

  // Initial sensor warm-up
  Serial.println("Warming up MQ sensor...");
  delay(20000);
}

void loop() {

  int gasValue = analogRead(gasPin);

  Serial.print("Gas Value: ");
  Serial.println(gasValue);

  // Above-threshold response
  if (gasValue > threshold) {

    digitalWrite(ledGreen, LOW);

    // Flash red LED
    digitalWrite(ledRed, HIGH);
    delay(60);
    digitalWrite(ledRed, LOW);

    // Adjust buzzer PWM
    int buzzerLevel = map(gasValue, threshold, 1023, 100, 255);
    buzzerLevel = constrain(buzzerLevel, 100, 255);
    analogWrite(buzzer, buzzerLevel);

    // Activate ventilation fan
    digitalWrite(motorIn1, HIGH);
    digitalWrite(motorIn2, LOW);
    analogWrite(motorEnable, 200);

    // Send Bluetooth notification
    BT.print("Gas detected! Value = ");
    BT.println(gasValue);

  } else {

    // Below-threshold state
    digitalWrite(ledGreen, HIGH);
    digitalWrite(ledRed, LOW);

    // Disable buzzer
    analogWrite(buzzer, 0);

    // Stop ventilation fan
    digitalWrite(motorIn1, LOW);
    digitalWrite(motorIn2, LOW);
    analogWrite(motorEnable, 0);
  }

  delay(50);
}
