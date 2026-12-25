/*
 * ApplicationCode.h
 *
 *  Created on: Sep 2, 2025
 *      Author: ranto
 */

#ifndef APPLICATIONCODE_H_
#define APPLICATIONCODE_H_

#include "ClockControl.h"
#include "GPIOControl.h"
#include "InterruptControl.h"

void init();

void silly_delay(uint32_t delayLoops);

#endif /* APPLICATIONCODE_H_ */
