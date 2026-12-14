const int TRIG_PIN = 9;
const int ECHO_PIN = 10;
const int BUZZER_PIN = 8;
const int LED_PIN = 11;

const int DOWN_THRESHOLD_CM = 15; // Enter "down" position below 15 cm
const int UP_THRESHOLD_CM = 25;   // Complete rep above 25 cm (hysteresis prevents double-counts)

bool inDownPosition = false;
int repCount = 0;

void setup() {
  Serial.begin(9600);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);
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

void triggerRepFeedback() {
  digitalWrite(LED_PIN, HIGH);
  tone(BUZZER_PIN, 1500, 120);
  delay(140);
  digitalWrite(LED_PIN, LOW);
  noTone(BUZZER_PIN);
}

void loop() {
  long distCm = readDistanceCm();

  if (distCm > 0) {
    if (!inDownPosition && distCm <= DOWN_THRESHOLD_CM) {
      inDownPosition = true;
    } else if (inDownPosition && distCm >= UP_THRESHOLD_CM) {
      inDownPosition = false;
      repCount++;
      Serial.print("Rep ");
      Serial.print(repCount);
      Serial.print(" | Distance: ");
      Serial.print(distCm);
      Serial.println(" cm");
      triggerRepFeedback();
    }
  }

  delay(60);
}
