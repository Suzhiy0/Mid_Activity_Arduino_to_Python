int ledPin1 = 3;
int ledPin2 = 4;
int ledPin3 = 5;
int ledPin4 = 6;
int ledPin5 = 7;

String serialInput;

void setup() {
  Serial.begin(9600);
  
  pinMode(ledPin1, OUTPUT);
  pinMode(ledPin2, OUTPUT);
  pinMode(ledPin3, OUTPUT);
  pinMode(ledPin4, OUTPUT);
  pinMode(ledPin5, OUTPUT);

  digitalWrite(ledPin1, LOW);
  digitalWrite(ledPin2, LOW);
  digitalWrite(ledPin3, LOW);
  digitalWrite(ledPin4, LOW);
  digitalWrite(ledPin5, LOW);
}

void loop() {
  if (Serial.available()) {
    serialInput = Serial.readStringUntil('\n');
    serialInput.trim();

    if (serialInput == "Exit") {
      digitalWrite(ledPin1, LOW);
      digitalWrite(ledPin2, LOW);
      digitalWrite(ledPin3, LOW);
      digitalWrite(ledPin4, LOW);
      digitalWrite(ledPin5, LOW);
    }

    else if (serialInput == "PATTERN 1") {
      digitalWrite(ledPin1, HIGH);
      digitalWrite(ledPin2, HIGH);
      digitalWrite(ledPin3, HIGH);
      digitalWrite(ledPin4, HIGH);
      digitalWrite(ledPin5, HIGH);
      delay(1000);
      digitalWrite(ledPin1, LOW);
      digitalWrite(ledPin2, LOW);
      digitalWrite(ledPin3, LOW);
      digitalWrite(ledPin4, LOW);
      digitalWrite(ledPin5, LOW);
    }

    else if (serialInput == "PATTERN 2") {
      digitalWrite(ledPin1, HIGH);
      digitalWrite(ledPin2, HIGH);
      digitalWrite(ledPin3, HIGH);
      digitalWrite(ledPin4, HIGH);
      digitalWrite(ledPin5, HIGH);
      delay(300);
      digitalWrite(ledPin1, LOW);
      digitalWrite(ledPin2, LOW);
      digitalWrite(ledPin3, LOW);
      digitalWrite(ledPin4, LOW);
      digitalWrite(ledPin5, LOW);
      delay(300);
      digitalWrite(ledPin1, HIGH);
      digitalWrite(ledPin2, HIGH);
      digitalWrite(ledPin3, HIGH);
      digitalWrite(ledPin4, HIGH);
      digitalWrite(ledPin5, HIGH);
      delay(300);
      digitalWrite(ledPin1, LOW);
      digitalWrite(ledPin2, LOW);
      digitalWrite(ledPin3, LOW);
      digitalWrite(ledPin4, LOW);
      digitalWrite(ledPin5, LOW);
    }

    else if (serialInput == "PATTERN 3") {
      digitalWrite(ledPin1, HIGH); 
      delay(200); 
      digitalWrite(ledPin1, LOW);
      digitalWrite(ledPin2, HIGH); 
      delay(200); 
      digitalWrite(ledPin2, LOW);
      digitalWrite(ledPin3, HIGH); 
      delay(200); 
      digitalWrite(ledPin3, LOW);
      digitalWrite(ledPin4, HIGH); 
      delay(200); 
      digitalWrite(ledPin4, LOW);
      digitalWrite(ledPin5, HIGH); 
      delay(200); 
      digitalWrite(ledPin5, LOW);
    }

    else if (serialInput == "PATTERN 4") {
      digitalWrite(ledPin5, HIGH); 
      delay(200); 
      digitalWrite(ledPin5, LOW);
      digitalWrite(ledPin4, HIGH); 
      delay(200); 
      digitalWrite(ledPin4, LOW);
      digitalWrite(ledPin3, HIGH); 
      delay(200); 
      digitalWrite(ledPin3, LOW);
      digitalWrite(ledPin2, HIGH); 
      delay(200); 
      digitalWrite(ledPin2, LOW);
      digitalWrite(ledPin1, HIGH); 
      delay(200); 
      digitalWrite(ledPin1, LOW);
    }

    else if (serialInput == "PATTERN 5") {
      digitalWrite(ledPin1, HIGH);
      digitalWrite(ledPin2, LOW);
      digitalWrite(ledPin3, HIGH);
      digitalWrite(ledPin4, LOW);
      digitalWrite(ledPin5, HIGH);
      delay(400);
      digitalWrite(ledPin1, LOW);
      digitalWrite(ledPin2, HIGH);
      digitalWrite(ledPin3, LOW);
      digitalWrite(ledPin4, HIGH);
      digitalWrite(ledPin5, LOW);
      delay(400);
      digitalWrite(ledPin1, LOW);
      digitalWrite(ledPin2, LOW);
      digitalWrite(ledPin3, LOW);
      digitalWrite(ledPin4, LOW);
      digitalWrite(ledPin5, LOW);
    }
  }
}
  