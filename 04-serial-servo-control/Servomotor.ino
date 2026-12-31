#include <ESP32Servo.h>

Servo myServo;
int servoPin = 18;

void setup() {
  Serial.begin(115200);
  myServo.attach(servoPin);
}

void loop() {
  if (Serial.available()) {
    int angle = Serial.parseInt();

    // Clear leftover newline/carriage return characters from the Serial buffer
    while (Serial.available()) {
      Serial.read();
    }

    // Only move if the angle is within a valid servo range (0–180)
    if (angle >= 0 && angle <= 180) {
      myServo.write(angle);
      Serial.print("Moved to: ");
      Serial.println(angle);
    }
  }
  delay(20);
}