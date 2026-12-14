int mt1 = 8;
int mt2 = 9;
int IR = 7;
int obs = LOW;

void setup() {
  // put your setup code here, to run once:
  pinMode(mt1,OUTPUT);
  pinMode(mt2,OUTPUT);
  pinMode(IR,INPUT);
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  obs = digitalRead(IR);
  if(obs == LOW){
  digitalWrite(mt1,1);
  digitalWrite(mt2,0);
  delay(1000);
  }
  else
  {
  digitalWrite(mt1,0);
  digitalWrite(mt2,1);
  delay(1000);
  }

}
