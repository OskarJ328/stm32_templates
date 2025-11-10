/*
 * clock.c
 *
 *  Created on: Nov 9, 2025
 *      Author: ozker
 */

#include "clock.h"
#define SYSTICK_CLOCK_FREQUENCY 16000000
#define SYSTICK_IRQ_FREQUENCY 1000
#define SYSTICK_CONFIG_DIVIDER (SYSTICK_CLOCK_FREQUENCY / SYSTICK_IRQ_FREQUENCY)

static volatile uint32_t ticks = 0;

static void clock_systick_config(void){
    SysTick_Config(SYSTICK_CONFIG_DIVIDER);
}

void clock_init(void){
    clock_systick_config();
    /*
    konfiguracja reszty linii zegarowych
    */
}

void clock_delay_ms(uint32_t time){
    uint32_t start_time = ticks;
    while(ticks - start_time < time){
        /*
        wait
        */
    }
}

uint32_t clock_get_ticks(void){
    return ticks;
}

void SysTick_Handler(void){
    ticks++;
}





