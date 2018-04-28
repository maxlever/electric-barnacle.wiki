#include <Wire.h>
int ledPin = 3;

void setup() {
  pinMode(ledPin, OUTPUT);
  
  Wire.begin(8);                // join i2c bus with address #8
  Wire.onReceive(receiveEvent); // register event
  Serial.begin(9600);           // start serial for output
    analogWrite(ledPin, 200);
    analogWrite(ledPin, 0);
}

void loop() {
  delay(50);
}

// function that executes whenever data is received from master
// this function is registered as an event, see setup()
void receiveEvent(int howMany) {
//  while (1 < Wire.available()) { // loop through all but the last
//    char c = Wire.read(); // receive byte as a character
//    Serial.print(c);         // print the character
//  }
  int x = Wire.read();    // receive byte as an integer
  if (x == 0) {
    analogWrite(ledPin, 200);
  } else {
    analogWrite(ledPin, 0);
  }
  
  Serial.println(x);         // print the integer
}
