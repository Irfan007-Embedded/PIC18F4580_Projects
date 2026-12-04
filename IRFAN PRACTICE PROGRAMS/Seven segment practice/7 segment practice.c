#include <p18f4580.h>

void delay(int a);

void main()
{

 char arr[] = { 0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F };
int i;

    TRISC = 0x00;       // PORTC as Output

    while(1)
    {
        for(i=0; i<10; i++)
{
          PORTC = arr[i];
          delay(100);
    }
}
}

void delay(int a)
{
    int i, j;

    for(i = 0; i < a; i++)
    {
        for(j = 0; j < 10; j++);
    }
}