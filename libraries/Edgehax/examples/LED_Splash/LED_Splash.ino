/*************************************************************************
   PROJECT: Edgehax ESP32 S3 Board - ONBOARD LED SPLASH SAMPLE PROGRAM
   AUTHOR: EDGEHAX
   CREATED: 17/10/2025
   COPYRIGHT: Edgehax @MIT license for usage on Edgehax boards
   VERSION: 1.0.0

   DESCRIPTION: Edgehax ESP32-S3-Pro LED Splash test program.
                Sequences the on-board Orange (GPIO40), White (GPIO41)
                and Green (GPIO42) LEDs at increasing blink intervals.
                Pin macros are provided by the board's pins_arduino.h.

   REVISION:
   ------------------------------------------
   Date       | Version | Comments
   ------------------------------------------
   17/10/2025 |  1.0.0  | Initial release
   
 *************************************************************************/

// This sketch targets the Edgehax-S3-Pro board only.
// ORANGE_LED, WHITE_LED and GREEN_LED are defined in the board's
// pins_arduino.h (GPIO 40, 41, 42 respectively).
#ifndef ARDUINO_EDGEHAX_S3_PRO
#error "This example requires the Edgehax-S3-Pro board. Please select it under Tools > Board > esp32 > Edgehax-S3-Pro."
#endif

// ledBlink() sequences all three LEDs once with the given half-period (ms).
void ledBlink(int period) {
  digitalWrite(ORANGE_LED, HIGH); delay(period);
  digitalWrite(ORANGE_LED, LOW);  delay(period);
  digitalWrite(WHITE_LED,  HIGH); delay(period);
  digitalWrite(WHITE_LED,  LOW);  delay(period);
  digitalWrite(GREEN_LED,  HIGH); delay(period);
  digitalWrite(GREEN_LED,  LOW);
}

void setup() {
  Serial.begin(115200);

  pinMode(ORANGE_LED, OUTPUT);
  pinMode(WHITE_LED,  OUTPUT);
  pinMode(GREEN_LED,  OUTPUT);

  // Splash sequence: accelerate then decelerate blink intervals
  const int intervals[]   = {  25,  50, 100, 250, 500, 1000 };
  const int repetitions[] = {   6,   8,   8,   4,   1,    1 };

  for (int i = 0; i < 6; i++) {
    for (int r = 0; r < repetitions[i]; r++) {
      ledBlink(intervals[i]);
    }
  }

  // All LEDs off after splash
  digitalWrite(ORANGE_LED, LOW);
  digitalWrite(WHITE_LED,  LOW);
  digitalWrite(GREEN_LED,  LOW);
}

void loop() {
  // All LEDs solid on after the splash sequence
  digitalWrite(ORANGE_LED, HIGH);
  digitalWrite(WHITE_LED,  HIGH);
  digitalWrite(GREEN_LED,  HIGH);
}
