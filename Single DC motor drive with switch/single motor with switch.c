/*
#include<p18f4580.h>
#define IN1 PORTCbits.RC0
#define IN2 PORTCbits.RC1
#define EN1 PORTCbits.RC2
#define Switch PORTDbits.RD0
void delay(int a);

void main()
{
while(1)
{
TRISC=0X00;
TRISDbits.RD0=1;
if(Switch==0)
{
EN1=1;
IN1=1;
IN2=0;
}
else
{
IN1=0;
IN2=0;
}
}
}


void delay(int a)
{
int i,j;
for (i=0;i<=a;i++)
for (j=0;j<=a;j++);
}
*/




#include <p18f4580.h>

#define IN1  PORTCbits.RC0
#define IN2  PORTCbits.RC1
#define EN1  PORTCbits.RC2

#define SW   PORTBbits.RB0

void main()
{
    TRISC = 0x00;   // Motor pins as output
    TRISB = 0x01;   // RB0 as input

    while(1)
    {
        if(SW == 1)       // Switch pressed
        {
            EN1 = 1;
            IN1 = 1;      // Clockwise
            IN2 = 0;
        }
        else              // Switch unpressed
        {
            EN1 = 0;      // Motor stop
            IN1 = 0;
            IN2 = 0;
        }
    }
}
