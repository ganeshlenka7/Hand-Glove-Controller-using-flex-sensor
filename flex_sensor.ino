int flex1Pin = A0;
int flex2Pin = A1;
int flex3Pin = A2;

int led1Pin = 3;
int led2Pin = 4;
int led3Pin = 5;

int threshold1 = 150;
int threshold2 = 350;
int threshold3 = 150;

void setup() {
  Serial.begin(9600);
   pinMode(flex1Pin, INPUT);
  pinMode(flex2Pin, INPUT);
  pinMode(flex3Pin, INPUT);
  pinMode(led1Pin, OUTPUT);
  pinMode(led2Pin, OUTPUT);
  pinMode(led3Pin, OUTPUT);
}

void loop() {
  int flex1Val = analogRead(flex1Pin);
  int flex2Val = analogRead(flex2Pin);
  int flex3Val = analogRead(flex3Pin);

  bool led1State = flex1Val < threshold1;
  bool led2State = flex2Val < threshold2;
  bool led3State = flex3Val < threshold3;

  digitalWrite(led1Pin, led1State ? HIGH : LOW);
  digitalWrite(led2Pin, led2State ? HIGH : LOW);
  digitalWrite(led3Pin, led3State ? HIGH : LOW);

  Serial.print("Sensor1: "); Serial.print(flex1Val);
  Serial.print(" | LED1: "); Serial.print(led1State ? "ON" : "OFF");

  Serial.print(" || Sensor2: "); Serial.print(flex2Val);
  Serial.print(" | LED2: "); Serial.print(led2State ? "ON" : "OFF");

  Serial.print(" || Sensor3: "); Serial.print(flex3Val);
  Serial.print(" | LED3: "); Serial.println(led3State ? "ON" : "OFF");

  delay(200);
}