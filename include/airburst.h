#ifndef AIRBURST_H
#define AIRBURST_H

#include <stdbool.h>
#include <stdint.h>

bool airburst_init(void);
void airburst_destroy(void);

bool airburst_distance_init(void);
float airburst_get_distance_m(void);
bool airburst_distance_destroy(void);

bool airburst_test (void);
void airburst_test_init (void);
void airburst_test_destroy(void);

void airburst_stabilized(void);
void airburst_destabilized(void);

void airburst_bust_bomb(void);

// void delay_ms(uint32_t ms);
// void airburst_burst(bool enable);
// bool airburst_is_stable(bool enable);

#endif //AIRBURST_H
