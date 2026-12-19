/*
  Matrix Mini R4 Button & LED Example
 * Description: A simple application with Buttons & LEDs.
 *               Pressed buttons to light up the LEDs.

 * Author: Barry
 * Modified 9 Oct 2024

  www.matrixrobotics.com
*/
#include <MatrixMiniR4.h>

void setup() {
  MiniR4.begin();
  delay(1000);

  MiniR4.M1.setPower(50);
  MiniR4.M2.setPower(-50);

  delay(500);  // Fél másodperc

  MiniR4.M1.setPower(0);
  MiniR4.M2.setPower(0);

  delay(500);

  MiniR4.M1.setPower(-50);
  MiniR4.M2.setPower(50);

  delay(500);  // Fél másodperc

  MiniR4.M1.setPower(0);
  MiniR4.M2.setPower(0);
}
