void setup() {
  // put your setup code here, to run once:

  
  
  // Default state of the LED
  pinMode(12, OUTPUT);
  pinMode(11, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(9, OUTPUT);

  digitalWrite(12, LOW);  //
  digitalWrite(11, LOW);  //
  digitalWrite(10, LOW);  //
  digitalWrite(9, LOW);  //


  //Push button state

  pinMode(2, INPUT_PULLUP); // MOVE
  pinMode(3, INPUT_PULLUP); // LEFT
  pinMode(4, INPUT_PULLUP); // RIGHT
  pinMode(5, INPUT_PULLUP); // STOP

}

void loop() {
  // put your main code here, to run repeatedly:
   if (digitalRead(2) == LOW){
    digitalWrite(12, HIGH);
    digitalWrite(11, HIGH);
    digitalWrite(10, HIGH);
    digitalWrite(9, HIGH);
   }

   else if (digitalRead(3) == LOW){
    digitalWrite(12, LOW);
    digitalWrite(11, HIGH);
    digitalWrite(10, LOW);
    digitalWrite(9, HIGH);
   }

   else if(digitalRead(4) == LOW){
    digitalWrite(12, HIGH);
    digitalWrite(11, LOW);
    digitalWrite(10, HIGH);
    digitalWrite(9, LOW);
   }

   else if(digitalRead(5) == LOW){
    digitalWrite(12, LOW);
    digitalWrite(11, LOW);
    digitalWrite(10, LOW);
    digitalWrite(9, LOW);
   };

} 
