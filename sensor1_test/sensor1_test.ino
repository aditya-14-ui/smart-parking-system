const int SENSOR = 2;
const int GREEN = 8;

void setup() {
  pinMode(SENSOR, INPUT);
  pinMode(GREEN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  bool occupied = digitalRead(SENSOR) == LOW;   // LOW means something is in front of the sensor
  digitalWrite(GREEN, occupied ? LOW : HIGH);   // green on = slot free
  Serial.println(occupied ? "Slot 1: OCCUPIED" : "Slot 1: FREE");
  delay(300);
}