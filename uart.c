#include <xc.h>
#include "uart.h"

void UART_Init()
{
    TXSTA = 0x20;
    RCSTA = 0x90;
    SPBRG = 31;
}

void UART_SendChar(char data)
{
    while(!TXIF);
    TXREG = data;
}

void UART_SendString(char *str)
{
    while(*str)
    {
        UART_SendChar(*str++);
    }
}