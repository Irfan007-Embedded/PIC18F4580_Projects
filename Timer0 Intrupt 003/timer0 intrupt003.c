
#include<p18f4580.h>
#define Led PORTCbits.RC3


void main()
{
TRISCbits.RC3 = 0;

INTCON = 0xE0;  //GLObal peripheral , timer 0 init enable

/* 2nd way intit
INTCONbits.GIE = 1;
INTCONbits.PEIE - 1;
INTCONbits.TMR0IE = 1;


*/

// timer init

T0CON = 0X87;  //Timer start internal clock 16 bit
TMR0H = 0xFE;
TMR0L = 0x79;  //100ms

while(1)
{
}
}

#pragma code Tim0_Isr = 0x08 //high priority
#pragma interrupt Tim0_ISR

void Tim0_ISR()
{
TMR0H = 0xFE;
TMR0L = 0x79;  //100ms

Led = ~Led;  //toggle LED

INTCONbits.TMR0IF = 0; //CLEAR THE FLAG BIT

}











