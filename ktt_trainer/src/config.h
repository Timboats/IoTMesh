/*
 * FILENAME: config.h
 * DESCRIPTION: This file stores all the pin and overall operation configurations of the program
 *
*/

// PINS
#define GREEN_LED_PIN 5

// CONSTANTS
#define   MESH_PREFIX     "IoTHub"     // Mesh WiFI name
#define   MESH_PASSWORD   "IOAIHTHG"   // Mesh password
#define   MESH_PORT       5555         // Mesh port
#define WAKEUP_TIME_SEC 60

// USER FUNC
#define LED_PULSE_TIME_MS 100 // the amount of time the LED is on for to emulate a "beep"