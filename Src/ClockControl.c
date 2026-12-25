/*
 * ClockControl.c
 *
 *  Created on: Sep 2, 2025
 *      Author: ranto
 */

#include "ClockControl.h"

void enable_GPIO_clock(GPIO_RegDef_t *pGPIO) {
  if (pGPIO == GPIOA) {
    RCC->AHB1ENR |= (1 << GPIOA_EN_BIT);
  }
  if (pGPIO == GPIOG) {
    RCC->AHB1ENR |= (1 << GPIOG_EN_BIT);
  }
}

void enable_SYSCFG_clock() { RCC->APB2ENR |= (1 << SYSCFG_EN_BIT); }
