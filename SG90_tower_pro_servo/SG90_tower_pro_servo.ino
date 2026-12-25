//Servo sweep test on an Arduino Mega 2560. Based on: SERVO MOTOR SG90 TOWER PRO - Arduino tutorial #24 and https://www.youtube.com/watch?v=ceTYMgdfhRk by Bas on Tech. 
#include <Servo.h>

Servo servo;

void setup() {
  servo.attach(8);
  servo.write(0);
  delay(5000);
}


void loop(){
for(int pos=0; pos<=180; pos++){
  servo.write(pos);
  delay(10);
}

for(int pos=180; pos >=0; pos--){
  servo.write(pos);
  delay(10);
}
}