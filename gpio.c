#include <xc.h>
#include "gpio.h"

void GPIO_Init()
{
    TRISB = 0x00;
    PORTB = 0x00;
}

void GPIO_SetHigh(unsigned char pin)
{
    PORTB |= (1 << pin);
}

void GPIO_SetLow(unsigned char pin)
{
    PORTB &= ~(1 << pin);
}