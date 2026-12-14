int pir = 7;


void setup() {
  // put your setup code here, to run once:
  pinMode(pir,INPUT);
  Serial.begin(9600);

  Serial.println("Calibrating PIR sensor, please wait...");
  delay(20000);              
  Serial.println("PIR Sensor Active!");

}

void loop() {
  // put your main code here, to run repeatedly:
  int pirValue = digitalRead(pir);

  if (pirValue == HIGH) {
    Serial.println("Motion detected");
  } else {
    Serial.println("No Motion");
  }
  delay(1000); 

}
