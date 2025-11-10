/*
 * clock.h
 *
 *  Created on: Nov 9, 2025
 *      Author: ozker
 */

#ifndef CLOCK_H_
#define CLOCK_H_
#include "main.h"

void clock_init(void);
void clock_delay_ms(uint32_t time);
uint32_t clock_get_ticks(void);

#endif /* CLOCK_H_ */
