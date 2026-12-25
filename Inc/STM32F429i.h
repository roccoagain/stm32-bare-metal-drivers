/*
 * STM32F429i.h
 *
 *  Created on: Sep 2, 2025
 *      Author: ranto
 */

#ifndef STM32F429I_H_
#define STM32F429I_H_

#include <stdint.h>

typedef struct {
  volatile uint32_t CR;           // Offset 0x00
  volatile uint32_t PLLCFGR;      // 0x04
  volatile uint32_t CFGR;         // 0x08
  volatile uint32_t CIR;          // 0x0C
  volatile uint32_t AHB1RSTR;     // 0x10
  volatile uint32_t AHB2RSTR;     // 0x14
  volatile uint32_t AHB3RSTR;     // 0x18
  volatile uint32_t RESERVED0;    // 0x1C Reserved
  volatile uint32_t APB1RSTR;     // 0x20
  volatile uint32_t APB2RSTR;     // 0x24
  volatile uint32_t RESERVED1[2]; // 0x28, 0x2C Reserved
  volatile uint32_t AHB1ENR;      // 0x30
  volatile uint32_t AHB2ENR;      // 0x34
  volatile uint32_t AHB3ENR;      // 0x38
  volatile uint32_t RESERVED2;    // 0x3C Reserved
  volatile uint32_t APB1ENR;      // 0x40
  volatile uint32_t APB2ENR;      // 0x44
  volatile uint32_t RESERVED3[2]; // 0x48, 0x4C Reserved
  volatile uint32_t AHB1LPENR;    // 0x50
  volatile uint32_t AHB2LPENR;    // 0x54
  volatile uint32_t AHB3LPENR;    // 0x58
  volatile uint32_t RESERVED4;    // 0x5C Reserved
  volatile uint32_t APB1LPENR;    // 0x60
  volatile uint32_t APB2LPENR;    // 0x64
  volatile uint32_t RESERVED5[2]; // 0x68, 0x6C
  volatile uint32_t BDCR;         // 0x70
  volatile uint32_t CSR;          // 0x74
  volatile uint32_t RESERVED6[2]; // 0x78, 0x7C Reserved
  volatile uint32_t SSCGR;        // 0x80
  volatile uint32_t PLLI2SCFGR;   // 0x84
  volatile uint32_t PLLSAICFGR;   // 0x88
  volatile uint32_t DCKCFGR;      // 0x8C
} RCC_RegDef_t;

typedef struct {
  volatile uint32_t MODER;   // Offset 0x00
  volatile uint32_t OTYPER;  // 0x04
  volatile uint32_t OSPEEDR; // 0x08
  volatile uint32_t PUPDR;   // 0x0C
  volatile uint32_t IDR;     // 0x10
  volatile uint32_t ODR;     // 0x14
  volatile uint32_t BSRR;    // 0x18
  volatile uint32_t LCKR;    // 0x1C
  volatile uint32_t AFRL;    // 0x20
  volatile uint32_t AFRH;    // 0x24
} GPIO_RegDef_t;

#define RCC_BASE_ADDR 0x40023800
#define RCC ((RCC_RegDef_t *)RCC_BASE_ADDR)

#define GPIOA_BASE_ADDR 0x40020000
#define GPIOA ((GPIO_RegDef_t *)GPIOA_BASE_ADDR)

#define GPIOG_BASE_ADDR 0x40021800
#define GPIOG ((GPIO_RegDef_t *)GPIOG_BASE_ADDR)

// Interrupt related section
#define NVIC_ISER_BASE_ADDR 0xE000E100
#define NVIC_ISER ((volatile uint32_t *)NVIC_ISER_BASE_ADDR)

#define NVIC_ICER_BASE_ADDR 0xE000E180
#define NVIC_ICER ((volatile uint32_t *)NVIC_ICER_BASE_ADDR)

#define NVIC_ICPR_BASE_ADDR 0xE000E280
#define NVIC_ICPR ((volatile uint32_t *)NVIC_ICPR_BASE_ADDR)

typedef struct {
  volatile uint32_t IMR;   // 0x00
  volatile uint32_t EMR;   // 0x04
  volatile uint32_t RTSR;  // 0x08
  volatile uint32_t FTSR;  // 0x0C
  volatile uint32_t SWIER; // 0x10
  volatile uint32_t PR;    // 0x14
} EXTI_RegDef_t;

#define EXTI_BASE_ADDR 0x40013C00
#define EXTI ((EXTI_RegDef_t *)EXTI_BASE_ADDR)

typedef struct {
  volatile uint32_t MEMRMP;      // 0x00
  volatile uint32_t PMC;         // 0x04
  volatile uint32_t EXTICR1;     // 0x08
  volatile uint32_t EXTICR2;     // 0x0C
  volatile uint32_t EXTICR3;     // 0x10
  volatile uint32_t EXTICR4;     // 0x14
  volatile uint32_t RESERVED[2]; // 0x18, 0x1C Reserved
  volatile uint32_t CMPCR;       // 0x20
} SYSCFG_RegDef_t;

#define SYSCFG_BASE_ADDR 0x40013800
#define SYSCFG ((SYSCFG_RegDef_t *)SYSCFG_BASE_ADDR)

#endif /* STM32F429I_H_ */
