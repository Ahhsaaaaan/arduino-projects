int sensor = 7;
int relay = 8;

void setup() {
  pinMode(sensor, INPUT);
  pinMode(relay, OUTPUT);
}

void loop() {
  int detection = digitalRead(sensor);

  if (detection == LOW) {
    // Object detected
    digitalWrite(relay, HIGH);
  }
  else {
    // No object
    digitalWrite(relay, LOW);
  }
}