const int trigPin = 9;
const int echoPin = 8;
const int buzzerPin = 10; // Buzzer connected to Pin 10

long duration;
int distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600); // Start Serial Monitor to display distance
}

void loop() {
  // Send an ultrasonic trigger pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read the time taken for the echo to return
  duration = pulseIn(echoPin, HIGH);

  // Calculate distance in centimeters
  distance = duration * 0.034 / 2;

  // Display the measured distance
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Activate the buzzer when an obstacle is closer than 20 cm
  if (distance > 0 && distance < 20) {
    tone(buzzerPin, 1000); // 1000 Hz alert tone
  } else {
    noTone(buzzerPin); // Stop the buzzer when the obstacle is farther away
  }

  delay(100);
}
