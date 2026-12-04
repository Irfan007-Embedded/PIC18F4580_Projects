#include<p18f4580.h>

#define Led PORTCbits.RC0

void T0_Delay();

void main()
{
// GPIO configuration
TRISCbits.RC0 = 0;

//Timer init
 
T0CON = 0X07;  //Timer 16 bits, internel clk, 1:256

while(1)
{
Led = 1;
T0_Delay();
Led = 0;
T0_Delay();
}
}

void T0_Delay()
{
TMR0H = 0xFE;
TMR0L = 0x79;  //100ms
T0CONbits.TMR0ON = 1;  // Start timer 
while(INTCONbits.TMR0IF == 0 );   //wait for overflow
INTCONbits.TMR0IF = 0;  //clear the flag
T0CONbits.TMR0ON = 0;  //stop timer
}


