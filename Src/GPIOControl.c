/*
 * GPIOControl.c
 *
 *  Created on: Sep 2, 2025
 *      Author: ranto
 */

#include "GPIOControl.h"

void init_output_pin(GPIO_RegDef_t *pGPIO, uint8_t pinNumber) {
  // clear and set to output (01)
  pGPIO->MODER &= ~(0b11 << (pinNumber * 2));
  pGPIO->MODER |= (0b01 << (pinNumber * 2));
  clear_pin(pGPIO, pinNumber);
}

void init_button() {
  // set button PA0 to input (00)
  BUTTON_PORT->MODER &= ~(0b11 << BUTTON_MODER_OFFSET);

  // route PA0 and EXTI0 by setting EXTI0 bits to 0000 within EXTICR1
  SYSCFG->EXTICR1 &= ~(0xF << (BUTTON_PIN));

  // unmask EXTI0
  EXTI->IMR |= (1 << BUTTON_PIN);

  // trigger on both edges
  EXTI->RTSR |= (1 << BUTTON_PIN);
  EXTI->FTSR |= (1 << BUTTON_PIN);

  enable_interrupt();
}

void toggle_pin(GPIO_RegDef_t *pGPIO, uint8_t pinNumber) {
  pGPIO->ODR ^= (1 << pinNumber);
}

void set_pin(GPIO_RegDef_t *pGPIO, uint8_t pinNumber) {
  pGPIO->ODR |= (1 << pinNumber);
}

void clear_pin(GPIO_RegDef_t *pGPIO, uint8_t pinNumber) {
  pGPIO->ODR &= ~(1 << pinNumber);
}

int read_pin(GPIO_RegDef_t *pGPIO, uint8_t pinNumber) {
  return (pGPIO->IDR & (1 << pinNumber)) ? BUTTON_HIGH : BUTTON_LOW;
}
