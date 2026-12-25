/*
 * InterruptControl.h
 *
 *  Created on: Sep 30, 2025
 *      Author: ranto
 */

#ifndef INTERRUPTCONTROL_H_
#define INTERRUPTCONTROL_H_

#include "STM32F429i.h"

#define BUTTON_PORT GPIOA
#define BUTTON_PIN 0
#define EXTI0_IRQ_NUM 6

void enable_interrupt();

void disable_interrupt();

void clear_pending_interrupt();

void clear_exti_pending_bit();

#endif /* INTERRUPTCONTROL_H_ */
