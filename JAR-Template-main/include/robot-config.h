using namespace vex;

extern brain Brain;
extern controller Controller1;

//To set up a motor called LeftFront here, you'd use
//extern motor LeftFront;

//Add your devices below, and don't forget to do the same in robot-config.cpp:

extern motor LeftFront;
extern motor LeftBack;
extern motor RightFront;
extern motor RightBack;
extern motor LiftLeft;
extern motor LiftRight;
extern motor Claw;
extern motor Intake;
extern motor_group LiftMotors;
extern digital_out LargePiston;


void  vexcodeInit( void );