
void setup() {
  // Start serial communication at 9600 baud
  Serial.begin(9600);

  // LED pins
  pinMode(12, OUTPUT);
  pinMode(11, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(9, OUTPUT);

  // Default LED state: OFF
  digitalWrite(12, LOW);
  digitalWrite(11, LOW);
  digitalWrite(10, LOW);
  digitalWrite(9, LOW);
}

void loop() {

  // Check if data has arrived
  if (Serial.available() > 0) {

    // Read the received character
    char command = Serial.read();

    switch (command) {

      case 'M': // MOVE
        digitalWrite(12, HIGH);
        digitalWrite(11, HIGH);
        digitalWrite(10, HIGH);
        digitalWrite(9, HIGH);
        break;

      case 'L': // LEFT
        digitalWrite(12, LOW);
        digitalWrite(11, HIGH);
        digitalWrite(10, LOW);
        digitalWrite(9, HIGH);
        break;

      case 'R': // RIGHT
        digitalWrite(12, HIGH);
        digitalWrite(11, LOW);
        digitalWrite(10, HIGH);
        digitalWrite(9, LOW);
        break;

      case 'S': // STOP
        digitalWrite(12, LOW);
        digitalWrite(11, LOW);
        digitalWrite(10, LOW);
        digitalWrite(9, LOW);
        break;
    }
  }
}