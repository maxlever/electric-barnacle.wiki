/*
   Used to read MaxSonar MB1320
   Reading pin0 output
*/
const int anPin = 1;
long anVolt, mm, inches;

void setup() {
  Serial.begin(9600);
}

void read_sensor () {
  anVolt = analogRead(anPin);
  mm = anVolt * 5; //Takes bit count and converts it to mm
  inches = mm / 25.4; //Takes mm and converts it to inches
}

void print_range () {
//  Serial.println(anVolt);
  Serial.print("S1");
  Serial.print(" = ");
  Serial.print(mm);
  Serial.print(" ");
  Serial.println(inches);
}

void loop() {
  read_sensor();
  print_range();
  delay(100);
}
