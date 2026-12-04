
#include<p18f4580.h>

#define Led PORTCbits.RC3

unsigned char count = 0;

void main()
{
    TRISCbits.RC3 = 0;

    INTCONbits.GIE = 1;

    INTCONbits.PEIE = 1;

    PIE2bits.TMR3IE = 1;

    PIR2bits.TMR3IF = 0;

    
    T3CON = 0xB1;

    
    TMR3H = 0x0B;
    TMR3L = 0xDC;

    while(1)
    {
    }
}


#pragma code TMR3_Int = 0x08
#pragma interrupt TMR3_Int

void TMR3_Int()
{
    
    TMR3H = 0x0B;
    TMR3L = 0xDC;

    count++;

    if(count == 5)
    {
        Led = ~Led;
        count = 0;
    }

    PIR2bits.TMR3IF = 0;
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

    // Step 3: Enable Timer3 Interrupt
    PIE2bits.TMR3IE = 1;

    // Clear Timer3 Interrupt Flag
    PIR2bits.TMR3IF = 0;

    // Step 4: Configure Timer3
    // 16-bit mode
    // Prescaler = 1:8
    // Internal clock = FOSC/4
    // Timer3 ON
    T3CON = 0xB1;

    // Step 5: Load Timer3 value
    TMR3H = 0x0B;
    TMR3L = 0xDC;

    while(1)
    {
    }
}


#pragma code TMR3_Int = 0x08
#pragma interrupt TMR3_Int

void TMR3_Int()
{
    // Reload Timer3 for next 100 ms
    TMR3H = 0x0B;
    TMR3L = 0xDC;

    count++;

    if(count == 5)
    {
        Led = ~Led;
        count = 0;
    }

    // Clear Timer3 Interrupt Flag
    PIR2bits.TMR3IF = 0;
}

*/