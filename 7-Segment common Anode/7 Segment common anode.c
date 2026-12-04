#include<p18f4580.h>

void delay(int a);

void main()
{
    char arr[] = {0xC0,0xF9,0xA4,0xB0,0x99,
                  0x92,0x82,0xF8,0x80,0x90};

    int i;

    // GPIO configuration

    TRISC = 0x00;       // PORTC as digital o/p

    while(1)            // always true
    {
        for(i = 0; i < 10; i++)
        {
            PORTC = arr[i];
            delay(100);
        }
    }
}

void delay(int a)
{
    int i, j;

    for(i = 0; i <= a; i++)
    {
        for(j = 0; j <= a; j++);
    }
}