#include<p18f4580.h>
#define Led PORTCbits.RC3

void main()
{
TRISCbits.RC3 = 0;
ADCON1 = 0x0f;  //config digital i/o pins

// intrupt init
RCONbits.IPEN = 0;  // DISABLE priority

INTCONbits.GIE = 1; //global int enable
INTCONbits.PEIE = 0; //Peripheral int disable
INTCON3bits.INT1IE = 1;  // INIT  Enable

INTCON2bits.INTEDG1 = 1; // Rising edge

while(1)
{
}
}

#pragma code Ext_Int1 = 0x08 // high priority 
#pragma interrupt Ext_Int1

void Ext_Int1()
{
Led = ~Led; //Toggle the led
// 1 = ~ (0)
// 0 = ~ (1)

INTCON3bits.INT1F = 0;  // clear 

}


