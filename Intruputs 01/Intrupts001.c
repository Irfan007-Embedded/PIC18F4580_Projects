#include<p18f4580.h>
#define Led PORTCbits.RC3

void main()
{
// GPIO configuration
TRISCbits.RC3 = 0;
ADCON1 = 0x0f;  // configure Digital I/O pins

//intrupt init
RCONbits.IPEN = 0;  //disable priority

INTCONbits.GIE = 1;  //Global int enable
INTCONbits.PEIE = 0;  //Peripheral int disable
INTCONbits.INT0IE = 1;  //INTO enable
INTCON2bits.INTEDG0 = 0;  //Falling edges

while(1)
{

}
}

#pragma code Ext_Int0 = 0x08  // high priority 
#pragma interrupt Ext_Int0

void Ext_Int0()
{
Led =~Led;
INTCONbits.INT0IF = 0;  //clear the flag bit

}
