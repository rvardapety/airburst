#ifndef AIRBURST_PINS_H
#define AIRBURST_PINS_H

// LED GPIOs used by the airburst LED simulation (BCM numbering).
// Shared by airburst.c (drives the LEDs) and acc_board_xc112.c (configures them
// as outputs), so both files always agree on the pin numbers.
// Must not overlap the XC112 board pins (e.g. BCM 17 = PMU_EN, radar power).

#define PIN_BURST  (16) /**< @brief Burst LED,  BCM:16, physical pin 36 */
#define PIN_STABLE (13) /**< @brief Stable LED, BCM:13, physical pin 33 */

#endif // AIRBURST_PINS_H
