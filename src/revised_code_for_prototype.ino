const int TRIG_PIN = 9;
const int ECHO_PIN = 10;
const int BUZZER_PIN = 8;
const int LED_PIN = 11; // PWM-capable pin on Arduino Uno Rev3

const int DOWN_THRESHOLD_CM = 15; // Enter "down" position below 15 cm
const int UP_THRESHOLD_CM = 25;   // Complete rep above 25 cm

// Distance range for live brightness feedback (closer = brighter)
const int CLOSEST_CM = 5;
const int FARTHEST_CM = 25;

bool inDownPosition = false;
int repCount = 0;

void setup() {
  Serial.begin(9600);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
  analogWrite(LED_PIN, 0);
}

long readDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000);
  if (duration == 0) {
    return -1; // No echo received within timeout
  }
  return duration / 29 / 2;
}

int distanceToBrightness(long distCm) {
  int rawBrightness = map(distCm, CLOSEST_CM, FARTHEST_CM, 255, 0);
  return constrain(rawBrightness, 0, 255);
}

void triggerRepFeedback() {
  analogWrite(LED_PIN, 255);
  tone(BUZZER_PIN, 2500, 120);
  delay(140);
  analogWrite(LED_PIN, 0);
  noTone(BUZZER_PIN);
}

void loop() {
  long distCm = readDistanceCm();

  if (distCm > 0) {
    int brightness = distanceToBrightness(distCm);
    analogWrite(LED_PIN, brightness);

    if (!inDownPosition && distCm <= DOWN_THRESHOLD_CM) {
      inDownPosition = true;
    } else if (inDownPosition && distCm >= UP_THRESHOLD_CM) {
      inDownPosition = false;
      repCount++;
      Serial.print("Rep ");
      Serial.print(repCount);
      Serial.print(" | Distance: ");
      Serial.print(distCm);
      Serial.print(" cm | PWM: ");
      Serial.println(brightness);
      triggerRepFeedback();
    }
  } else {
    analogWrite(LED_PIN, 0);
  }

  delay(60);
}

