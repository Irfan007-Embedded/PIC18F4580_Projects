#include <p18f4580.h> // Sahih bracket (< >) lagaya

void delay(int a);

void main()
{
    // MCU configuration (GPU ki jagah MCU)
    TRISC = 0x00;    // Port C ko digital output banaya

    while(1)  // Hamesha true rahega
    {
        PORTC = 0x03; // Pehle 2 LEDs ON (RC0, RC1)
        delay(100);   
        PORTC = 0x0C; // Agli 2 LEDs ON (RC2, RC3)
        delay(100);
        PORTC = 0x30; // Agli 2 LEDs ON (RC4, RC5)
        delay(100);
        PORTC = 0xC0; // Aakhri 2 LEDs ON (RC6, RC7)
        delay(100);
    }
}

void delay(int a)
{
    int i, j;
    for(i = 0; i <= a; i++)
    {
        for(j = 0; j <= a; j++); // Delay loop
    }
}