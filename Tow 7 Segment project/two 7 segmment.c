#include<p18f4580.h>

void delay(int a);

void main()
{
    char arr[] = { 0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x67};

    int i, j;

    // GPIO configuration

    TRISC = 0x00;       // PORTC as digital o/p
    TRISD = 0x00;

    while(1)            // always true
    {
        for(i = 0; i < 10; i++)
        {
            PORTC = arr[i];
        for(j=0; j<10; j++)
{
            PORTD = arr[j];
             delay(100);
}
            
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