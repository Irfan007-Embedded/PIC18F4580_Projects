#include<p18f4580.h>

void main()

{

TRISCbits.RC2=0;  // Make pin as Digital o/p

// CCP1CON=0x0C;  // Set the PWM duty cycle by writing to the CCPR1L register and CO

CCP1CON =0x2C;  // PWM Mode, fraction part 10 for 50% Dc

PR2=11;  //Set the PWM period by writing to the PR2 register (5Khz)

CCPR1L = 5;  // Duty Cycle 50%

// CCPR1L= 1;  //Set the duty cycle (10%) period by writing to the CCPR1L register

/* optional

T2CONbits.TMR2ON=0;

T2CONbits.T2CKPS1=1;

T2CONbits.T2CKPS0=0;

//Intially stop timer

// Timer2 clock prescaler select bit 1:16

*/

T2CON=0x02;  // timer off, prescaler 16

T2CONbits.TMR2ON=1;    // Timer2 ON bit 

TMR2=0;

// PR2=61;


while (1);
{
}
}