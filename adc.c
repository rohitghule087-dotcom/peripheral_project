#include <xc.h>
#include "adc.h"

void ADC_Init()
{
    ADCON0 = 0x01;
    ADCON1 = 0x80;
}

int ADC_Read(int channel)
{
    ADCON0 |= (channel << 3);

    GO_nDONE = 1;

    while(GO_nDONE);

    return (ADRESH << 8) + ADRESL;
}