#include <xc.h>
#include "config_bits.h"
#include "gpio.h"
#include "uart.h"
#include "adc.h"
#include "timer.h"

void main()
{
    GPIO_Init();
    UART_Init();
    ADC_Init();
    TIMER_Init();

    while(1)
    {
        UART_SendString("System Running\n");

        int value = ADC_Read(0);

        if(value > 500)
            GPIO_SetHigh(0);
        else
            GPIO_SetLow(0);
    }
}