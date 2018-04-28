#include <Wire.h>
/**
   sensor
*/
const int anPin = 1;
long anVolt, mm, inches;


void setup() {
  Wire.begin(); // join i2c bus (address optional for master)
}


void loop() {
  read_sensor();
  print_range();
  if (inches > 20 && inches < 40) {
    Wire.beginTransmission(8);
    Wire.write(0);              // sends one byte
    Wire.endTransmission();    // stop transmitting
  } else {
    Wire.beginTransmission(8);
    Wire.write(1);              // sends one byte
    Wire.endTransmission();    // stop transmitting
  }

  delay(30);
}

void read_sensor () {
  anVolt = analogRead(anPin);
  mm = anVolt * 5; //Takes bit count and converts it to mm
  inches = mm / 25.4; //Takes mm and converts it to inches
}

void print_range () {
  //  Serial.println(anVolt);
  //  Serial.print("S1");
  //  Serial.print(" = ");
  //  Serial.print(mm);
  //  Serial.print(" ");
  Serial.println(inches);
}

