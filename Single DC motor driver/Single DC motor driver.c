#include<p18f4580.h>

#define IN1  PORTCbits.RC0
#define IN2  PORTCbits.RC2
#define EN1  PORTCbits.RC2

void main()
{
TRISC = 0x00;

while(1)
{
EN1 = 1;
IN1 = 1;  // motor run in clockwise direct
IN2 = 0;
}
}