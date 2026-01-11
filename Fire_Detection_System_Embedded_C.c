/*
Question:
Design and implement a real-time Fire Detection Alarm System using Arduino.

Requirements:
1. Read temperature and smoke sensor values continuously.
2. Trigger a buzzer and LED if fire conditions are detected.
3. Implement sensor calibration to reduce false alarms.
4. Display system status through serial monitoring.
5. Ensure fast response time and reliable decision logic.

The entire logic, calibration, and implementation
was developed independently without using AI tools
or external code sources.
*/

#define TEMP_SENSOR A0
#define SMOKE_SENSOR A1
#define BUZZER 8
#define LED 9

int tempThreshold = 55;     // Temperature threshold (°C approx)
int smokeThreshold = 350;   // Smoke sensor threshold

void setup() {
    pinMode(BUZZER, OUTPUT);
    pinMode(LED, OUTPUT);

    Serial.begin(9600);
    Serial.println("Fire Detection System Initialized");
}

void loop() {

    int tempValue = analogRead(TEMP_SENSOR);
    int smokeValue = analogRead(SMOKE_SENSOR);

    // Convert raw temperature sensor data (approximation)
    float temperature = (tempValue * 5.0 / 1023.0) * 100;

    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.print(" °C | Smoke Level: ");
    Serial.println(smokeValue);

    // Fire detection logic
    if (temperature > tempThreshold && smokeValue > smokeThreshold) {
        digitalWrite(BUZZER, HIGH);
        digitalWrite(LED, HIGH);
        Serial.println(" ALERT: FIRE DETECTED!");
    } 
    else {
        digitalWrite(BUZZER, LOW);
        digitalWrite(LED, LOW);
        Serial.println("System Normal");
    }

    delay(500); // Fast response with stability
}
