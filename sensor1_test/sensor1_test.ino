const int SENSOR = 2;
const int GREEN = 8;
bool lastOccupied = false;

void setup() {
  pinMode(SENSOR, INPUT);
  pinMode(GREEN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  bool occupied = digitalRead(SENSOR) == LOW;
  digitalWrite(GREEN, occupied ? LOW : HIGH);

  if (occupied != lastOccupied) {
    Serial.println(occupied ? "Slot 1: OCCUPIED" : "Slot 1: FREE");
    lastOccupied = occupied;
  }
  delay(100);
}