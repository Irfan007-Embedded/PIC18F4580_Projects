#include<p18f4580.h> 

void delay (int a);

void main()
{



TRISC = 0x00;
while(1)
{

PORTC = 0x03;
delay(100);
PORTC = 0x0C;
delay(100);
PORTC = 0x30;
delay(100);
PORTC = 0xC0;
delay(100);

}
}


void delay (int a)
{ int i,j;
for(i=0;i<=a; i++)
{
for(j=0;j<=a; j++);
}
}