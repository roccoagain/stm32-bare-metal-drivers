/*
 * ClockControl.h
 *
 *  Created on: Sep 2, 2025
 *      Author: ranto
 */

#ifndef CLOCKCONTROL_H_
#define CLOCKCONTROL_H_

#include "STM32F429i.h"

// GPIO is in AHB1ENR
#define GPIOA_EN_BIT 0
#define GPIOG_EN_BIT 6

// syscfg is in APB2ENR
#define SYSCFG_EN_BIT 14

void enable_GPIO_clock(GPIO_RegDef_t *pGPIO);

void enable_SYSCFG_clock();

#endif /* CLOCKCONTROL_H_ */
