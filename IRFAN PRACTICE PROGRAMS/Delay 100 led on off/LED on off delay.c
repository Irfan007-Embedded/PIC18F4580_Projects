

/*
#include<p18f4580.h>



void delay (int a);
void main()
{
TRISC = 0x00;

while(1)
{
PORTC = 0xff;
delay (100);

PORTC = 0x00;
delay(100);

}
}
void delay (int a)
{
int i,j;
for(i=0; i<=a; i++)
for(j=0; j<=a; j++);
}
*/


// only RC3 LED ON 
#include<p18f4580.h>

void delay(int a);
void main()
{
TRISC = 0X00;

while(1)
{
PORTC = 0X08;
delay(100);

PORTC = 0X00;
delay(100);

}
}

void delay(int a)
{
int i,j;
for(i=0; i<=a; i++)
for(j=0; j<=a; j++);
}