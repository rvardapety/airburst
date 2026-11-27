#ifndef AIRBURST_H
#define AIRBURST_H

#include <stdbool.h>

bool airburst_init(void);
void airburst_destroy(void);

// Returned by airburst_get_distance_m() on sensor error or when no target is detected
#define AIRBURST_NO_DISTANCE (-1.0f)

bool airburst_distance_init(void);
float airburst_get_distance_m(void);
bool airburst_distance_destroy(void);

void airburst_test_init (void);
bool airburst_test (void);
void airburst_test_destroy(void);

bool airburst_arm_bomb(void);
bool airburst_bust_bomb(void);

// LED simulation (GPIO pins are defined in src/airburst_pins.h)
void airburst_stabilized(void);   // Stable LED on
void airburst_destabilized(void); // Stable LED off
void airburst_led_on(void);       // Burst LED: 200 ms pulse (blocking)

#endif //AIRBURST_H
