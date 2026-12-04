


#include<p18f4580.h>
#define Led PORTCbits.RC3
void main()
{
TRISCbits.RC3=0;
INTCON=0XC0;
PIE1bits.TMR1IE=1;
T1CON=0XB1;
TMR1H=0XB6;
TMR1L=0XC1;
while(1)
{
}
}
#pragma code TMR1_Int=0X08
#pragma interrupt TMR1_Int
void TMR1_Int()
{
TMR1H=0XB6;
TMR1L=0XC1;
Led=~Led;
PIR1bits.TMR1IF=0;
}