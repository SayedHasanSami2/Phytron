
// Define the pins used for the IR sensors
#define leftSensorPin A0
#define centerSensorPin A1
#define rightSensorPin A2

// Define the pins used for the motor driver
#define ENA 5
#define IN1 6
#define IN2 7
#define IN3 8
#define IN4 9
#define ENB 10

// Define the pins used for the sonar sensor
#define trigPin 12
#define echoPin 11

// Define the threshold values for the IR sensors
#define leftThreshold 800
#define centerThreshold 800
#define rightThreshold 800

// Define the speed of the motors
#define baseSpeed 150

void setup() {
  // Set up the IR sensors
  pinMode(leftSensorPin, INPUT);
  pinMode(centerSensorPin, INPUT);
  pinMode(rightSensorPin, INPUT);

  // Set up the motor driver
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENB, OUTPUT);

  // Set up the sonar sensor
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // Set the initial speed of the motors
  analogWrite(ENA, baseSpeed);
  analogWrite(ENB, baseSpeed);
}

void loop() {
  // Read the values from the IR sensors
  int leftValue = analogRead(leftSensorPin);
  int centerValue = analogRead(centerSensorPin);
  int rightValue = analogRead(rightSensorPin);

  // Determine which sensor is over the line and steer accordingly
  if (leftValue < leftThreshold && centerValue < centerThreshold && rightValue < rightThreshold) {
    // The car is off the line, so stop the motors
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
  } else if (leftValue < leftThreshold) {
    // The car is to the left of the line, so turn left
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
  } else if (rightValue < rightThreshold) {
    // The car is to the right of the line, so turn right
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, HIGH);
  } else {
    // The car is on the line, so go straight
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, HIGH);
  }

  // Read the distance from the sonar sensor
  long duration, distance;
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  duration = pulseIn(echoPin, HIGH);
  distance = duration / 58.2;

  // Stop the car if an obstacle is detected
  if (distance < 20) {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
  }
}
