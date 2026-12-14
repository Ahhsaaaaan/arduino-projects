int trig = 2;
int echo = 3;
int buzzer = 4;
int distance;
long time;
int mt1 = 8;
int mt2 = 9;
void setup(){
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}
void loop(){
  digitalWrite(trig,LOW);
  delay(2);
  digitalWrite(trig,HIGH);
  delay(10);
  digitalWrite(trig,LOW);
  
  time = pulseIn(echo, HIGH);
  distance = time * 0.034 / 2;

  digitalWrite(mt1,1);
  digitalWrite(mt2,0);
  
  if(distance<=20){



    // digitalWrite(buzzer,1);
    // delay(500);
    // digitalWrite(buzzer,0);
    // delay(500);

    digitalWrite(mt1,0);
    digitalWrite(mt2,0);

    

    Serial.println("close");

  }
  else if(distance>20 && distance<= 50){
    // digitalWrite(buzzer,1);
    // delay(500);
    // digitalWrite(buzzer,0);
    // delay(1000);

    
    
    Serial.println("medium");
  }
  else
  {
    // digitalWrite(buzzer,1);
    // delay(500);
    // digitalWrite(buzzer,0);

   
    // delay(4000);
    Serial.println("far");
  }
  
}