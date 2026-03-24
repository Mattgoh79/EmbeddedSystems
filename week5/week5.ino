//------------------------------For Magic Light Cup Module (ball bearing isaac newton controlled led) ---------------------------------------------
// int led = 5; // LED output pin
// int shock_sensor = 2; // Sensor input pin
// int led2 = 6; // LED output pin
// int shock_sensor2 = 3; // Sensor input pin
// int value; // Temporary variable
// int value2;

// void setup() {
//     pinMode(led, OUTPUT); // Initialize output pin
//     pinMode(shock_sensor, INPUT); // Initialize sensor pin
//     digitalWrite(shock_sensor, HIGH); // Activate internal pull-up resistor
//     pinMode(led2, OUTPUT); // Initialize output pin
//     pinMode(shock_sensor2, INPUT); // Initialize sensor pin
//     digitalWrite(shock_sensor2, HIGH); // Activate internal pull-up resistor
// }

// void loop() {
//     value = digitalRead(shock_sensor); // Read current signal from sensor
//     value2 = digitalRead(shock_sensor2);
//     if (value == HIGH) {
//         digitalWrite(led, LOW); // Turn on LED
//         delay(200);
//     } else {
//         digitalWrite(led, HIGH); // Turn off LED
//     }
//     if (value2 == HIGH) {
//         digitalWrite(led2, LOW); // Turn on LED
//         delay(200);
//     } else {
//         digitalWrite(led2, HIGH); // Turn off LED
//     }    
// }

  

  
/*
 * Created by ArduinoGetStarted.com
 *
 * This example code is in the public domain
 *
 * Tutorial page: https://arduinogetstarted.com/tutorials/arduino-servo-motor
 */

// ------------------- Basic make motor move (hard coded) ----------------------------
// #include <Servo.h>

// Servo servo;  // create servo object to control a servo

// void setup() {
//   servo.attach(7);  // attaches the servo on pin 9 to the servo objectư
//   servo.write(200);   // rotate slowly servo to 0 degrees immediately
// }

// void loop() {
//   for (int pos = 0; pos <= 180; pos += 1) {  // rotate slowly from 0 degrees to 180 degrees, one by one degree
//     // in steps of 1 degree
//     servo.write(pos);  // control servo to go to position in variable 'pos'
//     delay(10);         // waits 10ms for the servo to reach the position
//   }

//   for (int pos = 180; pos >= 0; pos -= 1) {  // rotate from 180 degrees to 0 degrees, one by one degree
//     servo.write(pos);                        // control servo to go to position in variable 'pos'
//     delay(10);                               // waits 10ms for the servo to reach the position
//   }
// }

// --------------- the first ball bearing, if up, motor move, if down, no move, second one no function i go class now -------------------
#include <Servo.h>
Servo servo;  // create servo object to control a servo


int led = 5; // LED output pin
int shock_sensor = 2; // Sensor input pin
int led2 = 6; // LED output pin
int shock_sensor2 = 3; // Sensor input pin
int value; // Temporary variable
int value2;

void setup() {
    pinMode(led, OUTPUT); // Initialize output pin
    pinMode(shock_sensor, INPUT); // Initialize sensor pin
    digitalWrite(shock_sensor, HIGH); // Activate internal pull-up resistor
    pinMode(led2, OUTPUT); // Initialize output pin
    pinMode(shock_sensor2, INPUT); // Initialize sensor pin
    digitalWrite(shock_sensor2, HIGH); // Activate internal pull-up resistor
    servo.attach(7);  // attaches the servo on pin 9 to the servo objectư

}

void loop() {
    value = digitalRead(shock_sensor); // Read current signal from sensor
    value2 = digitalRead(shock_sensor2);
    if (value == HIGH) {
        digitalWrite(led, LOW); // Turn on LED
    } else {
        digitalWrite(led, HIGH); // Turn off LED
    }
    if (value2 == HIGH) {
        digitalWrite(led2, LOW); // Turn on LED
    } else {
        digitalWrite(led2, HIGH); // Turn off LED
    }    
    if(value == LOW){
    for (int pos = 0; pos <= 180; pos += 1) {  // rotate slowly from 0 degrees to 180 degrees, one by one degree
    // in steps of 1 degree
    servo.write(pos);  // control servo to go to position in variable 'pos'
    delay(10);         // waits 10ms for the servo to reach the position
  }

  for (int pos = 180; pos >= 0; pos -= 1) {  // rotate from 180 degrees to 0 degrees, one by one degree
    servo.write(pos);                        // control servo to go to position in variable 'pos'
    delay(10);                               // waits 10ms for the servo to reach the position
  }    }
    else{

    }

}

  