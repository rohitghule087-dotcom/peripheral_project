#ifndef UART_H
#define UART_H

void UART_Init();
void UART_SendChar(char data);
void UART_SendString(char *str);

#endif