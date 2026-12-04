#include<p18f4580.h>

void delay (int a);

void main()
{
//  GPIO Configuration

TRISDbits.RD0 = 0;  // DIGITAL OUTPUT

while(1)  // always true
{
PORTDbits.RD0 = 1;
delay(100);
PORTDbits.RD0 = 0;
delay(100);
}
}
void delay (int a)
{
    int i, j;
    for(i = 0; i <= a; i++)
    {
        for(j = 0; j <= 120; j++); 
    }
}