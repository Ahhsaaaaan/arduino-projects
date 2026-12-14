#include <ThreeWire.h>
#include <RtcDS1302.h>

int clk = 6;
int dat = 7;
int rst = 8;

ThreeWire myWire(dat, clk, rst); //creating object myWire
RtcDS1302<ThreeWire> rtc(myWire); // creating object rtc


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  rtc.Begin();

  // RtcDateTime now(2026, 9, 29, 10, 15, 0);

  // rtc.SetDateTime(now);

}

void loop() {
  // put your main code here, to run repeatedly:
  RtcDateTime now = rtc.GetDateTime(); // created a varible capable of holding date/time information.
  Serial.print(now.Hour());
  Serial.print(":");
  Serial.print(now.Minute());
  Serial.print(":");
  Serial.println(now.Second());
  delay(1000);

}
