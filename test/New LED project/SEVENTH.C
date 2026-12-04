#include <p18f4580.h> // ??????? ??? ?? ???? ??? ??

void delay(int a);

void main()
{
    // GPIO configuration
    TRISC = 0x00;    // Port act as digital output
    
    while(1)  // Always true
    {
        PORTC = 0x03;  // Binary: 0000 0011 (???? 2 LED ON)
        delay(100);   
        PORTC = 0x0c;  // Binary: 0000 1100 (???? 2 LED ON)
        delay(100);
        PORTC = 0x30;  // Binary: 0011 0000 (???? 2 LED ON)
        delay(100);
        PORTC = 0xc0;  // Binary: 1100 0000 (????? 2 LED ON)
        delay(100);
    }
}

void delay(int a)
{
    int i, j;
    for(i = 0; i <= a; i++)
    {
        for(j = 0; j <= 120; j++); // 'a' ?? ??? 120 ???? ?? ???? ??? ??? ?????
    }
}