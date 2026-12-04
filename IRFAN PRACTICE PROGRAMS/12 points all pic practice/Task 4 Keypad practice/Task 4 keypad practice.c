#include <p18f4580.h>

#define LED PORTCbits.RC3

void main()
{
    TRISCbits.RC3 = 0;
    TRISB = 0xF0;

    PORTB = 0x0F;
    LED = 0;

    while(1)
    {
        PORTBbits.RB0 = 0;

        if(PORTBbits.RB4 == 0)
        {
            LED = 1;
        }
        else
        {
            LED = 0;
        }

        PORTBbits.RB0 = 1;
    }
}