#include "vex.h"

using namespace vex;
using signature = vision::signature;
using code = vision::code;

// A global instance of brain used for printing to the V5 Brain screen.
brain  Brain;
controller Controller1 = controller(primary);

//The motor constructor takes motors as (port, ratio, reversed), so for example
//motor LeftFront = motor(PORT1, ratio6_1, false);

//Add your devices below, and don't forget to do the same in robot-config.h:

// TODO: Replace each placeholder port and reversal setting before driving.
motor LeftFront = motor(PORT2, ratio18_1, false); // PORT NEEDED; verify reversal
motor LeftBack = motor(PORT4, ratio18_1, true);   // PORT NEEDED; verify reversal
motor RightFront = motor(PORT5, ratio18_1, false); // PORT NEEDED; verify reversal
motor RightBack = motor(PORT6, ratio18_1, true);  // PORT NEEDED; verify reversal
motor LiftLeft = motor(PORT3, ratio18_1, false); // PORT NEEDED; verify reversal
motor LiftRight = motor(PORT9, ratio18_1, true); // PORT NEEDED; verify reversal
motor Claw = motor(PORT7, ratio18_1, false);
motor Intake = motor(PORT8, ratio18_1, false);
motor_group LiftMotors = motor_group(LiftLeft, LiftRight);
motor PistonMotor = motor(PORT10, ratio36_1, false); // VERIFY PORT BEFORE USE

void vexcodeInit( void ) {
  // nothing to initialize
}