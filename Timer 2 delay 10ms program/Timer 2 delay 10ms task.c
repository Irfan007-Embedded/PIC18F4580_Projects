

#include<p18f4580.h>

#define Led PORTCbits.RC3

unsigned char count = 0;

void main()
{
    TRISCbits.RC3 = 0;

    INTCONbits.GIE = 1;


    INTCONbits.PEIE = 1;


    PIE1bits.TMR2IE = 1;

  
    PIR1bits.TMR2IF = 0;

    T2CON = 0x7E;

    
    TMR2 = 0x00;
    PR2 = 0xC2;

    while(1)
    {
    }
}


#pragma code TMR2_Int = 0x08
#pragma interrupt TMR2_Int

void TMR2_Int()
{
    count++;

    if(count == 10)
    {
        Led = ~Led;
        count = 0;
    }

    PIR1bits.TMR2IF = 0;
}








/*
#include<p18f4580.h>

#define Led PORTCbits.RC3

unsigned char count = 0;

void main()
{
    TRISCbits.RC3 = 0;

    // Step 1: Enable Global Interrupt
    INTCONbits.GIE = 1;

    // Step 2: Enable Peripheral Interrupt
    INTCONbits.PEIE = 1;

    // Step 3: Enable Timer2 Interrupt
    PIE1bits.TMR2IE = 1;

    // Clear Timer2 interrupt flag
    PIR1bits.TMR2IF = 0;

    // Step 4: Configure Timer2
    // Postscaler = 1:16
    // Timer2 ON
    // Prescaler = 1:16
    T2CON = 0x7E;

    // Step 5: Load Timer2 period value
    TMR2 = 0x00;
    PR2 = 0xC2;

    while(1)
    {
    }
}


#pragma code TMR2_Int = 0x08
#pragma interrupt TMR2_Int

void TMR2_Int()
{
    count++;

    if(count == 10)
    {
        Led = ~Led;
        count = 0;
    }

    PIR1bits.TMR2IF = 0;
}
*/