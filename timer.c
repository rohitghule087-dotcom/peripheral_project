#include <xc.h>
#include "timer.h"

void TIMER_Init()
{
    OPTION_REG = 0x07;
    TMR0 = 0;
}