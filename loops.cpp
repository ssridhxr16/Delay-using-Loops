
#include <Arduino.h>

const unsigned long SENSOR_INTERVAL = 100;
const unsigned long STATUS_INTERVAL = 1000;

unsigned long previousSensorTime = 0;
unsigned long previousStatusTime = 0;

void readSensors() {
    Serial.println("Reading sensors...");
}

void updateStatus() {
    Serial.println("Updating system status...");
}

void setup() {
    Serial.begin(115200);
}

void loop() {
    unsigned long currentTime = millis();

    // Task 1: Every 100 milliseconds
    if (currentTime - previousSensorTime >= SENSOR_INTERVAL) {
        previousSensorTime += SENSOR_INTERVAL;
        readSensors();
    }

    // Task 2: Every 1000 milliseconds
    if (currentTime - previousStatusTime >= STATUS_INTERVAL) {
        previousStatusTime += STATUS_INTERVAL;
        updateStatus();
    }

    // Other tasks can execute here
}
