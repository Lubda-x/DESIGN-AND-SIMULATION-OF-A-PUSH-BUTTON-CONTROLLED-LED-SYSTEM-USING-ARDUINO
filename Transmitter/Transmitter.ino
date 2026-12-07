
void setup() {
  // Start serial communication at 9600 baud
  Serial.begin(9600);

  // Push button pins
  pinMode(2, INPUT_PULLUP); // MOVE
  pinMode(3, INPUT_PULLUP); // LEFT
  pinMode(4, INPUT_PULLUP); // RIGHT
  pinMode(5, INPUT_PULLUP); // STOP
}

void loop() {
  char command = '\0';

  // Read push buttons
  if (digitalRead(2) == LOW) {
    command = 'M'; // MOVE
  }

  else if (digitalRead(3) == LOW) {
    command = 'L'; // LEFT
  }

  else if (digitalRead(4) == LOW) {
    command = 'R'; // RIGHT
  }

  else if (digitalRead(5) == LOW) {
    command = 'S'; // STOP
  }

  // Send command only when a button is pressed
  static char lastCommand = '\0';

  if (command != '\0' && command != lastCommand) {
    Serial.write(command);
    lastCommand = command;
  }

  // Reset when all buttons are released
  if (command == '\0') {
    lastCommand = '\0';
  }
}