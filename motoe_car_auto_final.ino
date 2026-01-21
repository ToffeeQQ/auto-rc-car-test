// Motor A/ 1/ right
const int ENA = 3; //PWM
const int IN1 = 2;
const int IN2 = 4;

// Motor B/ 2/ left
const int ENB = 5; //PWM
const int IN3 = 7;
const int IN4 = 8;

void setup() {
  // set all pins to output

  // Motor A/ 1/ right
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  // Motor B/ 2/ left
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  stop(100);

}

void loop() {
  // speed range 0-255
  forwards(100);
  delay(2000);

  backwards(100);
  delay(2000);

  right(100);
  delay(2000);

  left(100);
  delay(2000);

}

// All functions

void forwards (int speed){
  //A
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  analogWrite(ENA, speed);

  //B
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENB, speed);

}

void backwards (int speed){
   //A
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  analogWrite(ENA, speed);

  //B
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENB, speed);

}

// no proper differential calculations used for turns
// robot only turns in place
// both motors run opposite directions to work

// motor A/ right turns backward & motor B/ left turns forward
void right (int speed){
   //A
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  analogWrite(ENA, speed);

  //B
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENB, speed);

}

// motor A/ right turns forward & motor B/ left turns backward
void left (int speed){
   //A
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  analogWrite(ENA, speed);

  //B
  digitalWrite(IN3, LOW);
  digitalWrite(IN2, HIGH);
  analogWrite(ENB, speed);

}

// deceleration instead of brake
void stop (int speed){
   //A
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  analogWrite(ENA, speed);

  //B
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
  analogWrite(ENB, speed);

}