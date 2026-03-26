#include <math.h>
#include <Stepper.h>

#define STEPS = 200;
#define NUM_POINTS 4096
#define TOTAL_TIME 10.0 //s
#define DIST_FROM_LAUNCH 30 //m

Stepper stepper(STEPS, 3, 4);

float* pred_alts; //m

void getPredAlt(float*);

void setup() {
  pred_alts = getPredAlt();
  stepper.setSpeed(1000);
}

void loop() {
  float pred_alt;
  float angle_rad;
  float angle_deg;
  int index;

  index = constrain((int)(TOTAL_TIME / (millis() / 1000.0)), 0, NUM_POINTS);

  pred_alt = pred_alts[index];
  angle_rad = atan(pred_alt / DIST_FROM_LAUNCH);
  angle_deg = angle_rad * 180.0 / M_PI;


}

float* getPredAlt() {
    static float predicted_altitudes_meters[NUM_POINTS] = {0, 1, 2, 3, 4};
    return predicted_altitudes_meters;
}
