/*
 * InterruptControl.c
 *
 *  Created on: Sep 30, 2025
 *      Author: ranto
 */

#include "InterruptControl.h"

void enable_interrupt() {
  // set enable
  *NVIC_ISER |= (1 << EXTI0_IRQ_NUM);
}

void disable_interrupt() {
  // clear enable
  *NVIC_ICER |= (1 << EXTI0_IRQ_NUM);
}

void clear_pending_interrupt() {
  // clear nvic pending
  *NVIC_ICPR |= (1 << EXTI0_IRQ_NUM);
}

void clear_exti_pending_bit() {
  // write 1 to clear in EXTI PR
  EXTI->PR |= (1 << BUTTON_PIN);
}