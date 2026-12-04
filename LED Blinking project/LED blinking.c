#include<P18F4580.h>

void delay (int a);
  void main()
{

// gpio configuration

TRISC = 0X00;   // Port act as digital output

while(1)   //always true/ infinite loop
{
PORTC = 0xff;  // All LED ON
delay(100);   // 100ms

PORTC  = 0x00;  // All LED OFF
delay(100);

}
}

void delay (int a)
{
int i, j;
for(i=0; i<=a; i++)
for(j=0; j<=a; j++);
}




