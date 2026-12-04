#include<p18f4580.h>

void delay(int a);

void main()
{

// GPU configuration

   TRISC = 0X00;    //Port act as digital output
while(1)  //  Always true
{
  PORTC = 0xff; //ALL LED ON
  delay (100);   
  PORTC = 0x00;  //all LED OFF
  delay (100);

}

}
void delay (int a)
{
int i,j;
for(i=0;i<=a; i++)
for(j=0; j<=a; j++);
}