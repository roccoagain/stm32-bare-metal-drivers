/*
 * ApplicationCode.c
 *
 *  Created on: Sep 2, 2025
 *      Author: ranto
 */

#include "ApplicationCode.h"

#define BUTTON_DEBOUNCE_DELAY 50000
#define SHORT_BLINK_DELAY 30000
#define LONG_BLINK_DELAY 60000

#define INIT_STATE -1
#define NUM_STATES 4

#define STATE_ON 0
#define STATE_OFF 1
#define STATE_SLOW_BLINK 2
#define STATE_FAST_BLINK 3

void EXTI0_IRQHandler(void) {
  toggle_pin(RED_LED_PORT, RED_LED_PIN);
  toggle_pin(GREEN_LED_PORT, GREEN_LED_PIN);
  clear_exti_pending_bit();
}

void init() {
  enable_GPIO_clock(GREEN_LED_PORT);
  init_output_pin(RED_LED_PORT, RED_LED_PIN);
  init_output_pin(GREEN_LED_PORT, GREEN_LED_PIN);

  enable_GPIO_clock(BUTTON_PORT);

  enable_SYSCFG_clock();
  init_button();
}

void silly_delay(uint32_t delayLoops) {
  for (int i = 0; i < delayLoops; i++) {
    // Prevent the compiler from optimizing the loop away
    volatile int j = 0;
    j++;
  }
}
