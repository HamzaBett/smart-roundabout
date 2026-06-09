// --- Pin Definitions ---
#define TRIG_PIN 2

// Echo Pins
#define ECHO_N 3
#define ECHO_S 4
#define ECHO_E 5
#define ECHO_W 6

// Traffic Lights [Red, Yellow, Green]
const int northLeds[3] = {7, 8, 9};
const int southLeds[3] = {10, 11, 12};
const int eastLeds[3] = {13, A0, A1};
const int westLeds[3] = {A2, A3, A4};

// Detection distance threshold (in cm)
const int detectionDistance = 10; 

void setup() {
  Serial.begin(9600);
  
  // Setup Sensor Pins
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_N, INPUT);
  pinMode(ECHO_S, INPUT);
  pinMode(ECHO_E, INPUT);
  pinMode(ECHO_W, INPUT);

  // Setup LED Pins and set all to RED initially
  for(int i = 0; i < 3; i++) {
    pinMode(northLeds[i], OUTPUT);
    pinMode(southLeds[i], OUTPUT);
    pinMode(eastLeds[i], OUTPUT);
    pinMode(westLeds[i], OUTPUT);
    
    // Turn on Red (index 0), turn off Yellow (1) and Green (2)
    digitalWrite(northLeds[i], i == 0 ? HIGH : LOW);
    digitalWrite(southLeds[i], i == 0 ? HIGH : LOW);
    digitalWrite(eastLeds[i], i == 0 ? HIGH : LOW);
    digitalWrite(westLeds[i], i == 0 ? HIGH : LOW);
  }
}

void loop() {
  // Check each direction in sequence
  if (checkCar(ECHO_N)) { activateLane(northLeds, "North"); }
  if (checkCar(ECHO_E)) { activateLane(eastLeds, "East"); }
  if (checkCar(ECHO_S)) { activateLane(southLeds, "South"); }
  if (checkCar(ECHO_W)) { activateLane(westLeds, "West"); }
  
  delay(100); // Small delay for stability
}

// Function to measure distance
bool checkCar(int echoPin) {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(echoPin, HIGH, 30000); // 30ms timeout
  if (duration == 0) return false;
  
  int distance = duration * 0.034 / 2;
  return (distance > 0 && distance <= detectionDistance);
}

// Function to handle the traffic light sequence
void activateLane(const int leds[3], String laneName) {
  Serial.println("Car detected at: " + laneName + " - Activating Green.");
  
  // Turn Red OFF, Green ON
  digitalWrite(leds[0], LOW);
  digitalWrite(leds[2], HIGH);
  
  delay(4000); // Allow car to pass (4 seconds)
  
  // Turn Green OFF, Yellow ON
  digitalWrite(leds[2], LOW);
  digitalWrite(leds[1], HIGH);
  
  delay(1500); // Yellow light (1.5 seconds)
  
  // Turn Yellow OFF, Red ON
  digitalWrite(leds[1], LOW);
  digitalWrite(leds[0], HIGH);
  
  delay(1000); // Safety buffer before checking next lane
}
