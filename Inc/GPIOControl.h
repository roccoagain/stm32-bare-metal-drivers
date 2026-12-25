/*
 * GPIOControl.h
 *
 *  Created on: Sep 2, 2025
 *      Author: ranto
 */

#ifndef GPIOCONTROL_H_
#define GPIOCONTROL_H_

#include "ClockControl.h"
#include "InterruptControl.h"

#include "STM32F429i.h"

#include <stdint.h>

#define GREEN_LED_PORT GPIOG
#define GREEN_LED_PIN 13
#define GREEN_LED_MODER_OFFSET (GREEN_LED_PIN * 2)

#define RED_LED_PORT GPIOG
#define RED_LED_PIN 14
#define RED_LED_MODER_OFFSET (RED_LED_PIN * 2)

#define BUTTON_PORT GPIOA
#define BUTTON_PIN 0
#define BUTTON_MODER_OFFSET (BUTTON_PIN * 2)
#define BUTTON_HIGH 1
#define BUTTON_LOW 0

void init_output_pin(GPIO_RegDef_t *pGPIO, uint8_t pinNumber);

void init_button();

void toggle_pin(GPIO_RegDef_t *pGPIO, uint8_t pinNumber);

void set_pin(GPIO_RegDef_t *pGPIO, uint8_t pinNumber);

void clear_pin(GPIO_RegDef_t *pGPIO, uint8_t pinNumber);

int read_pin(GPIO_RegDef_t *pGPIO, uint8_t pinNumber);

#endif /* GPIOCONTROL_H_ */
