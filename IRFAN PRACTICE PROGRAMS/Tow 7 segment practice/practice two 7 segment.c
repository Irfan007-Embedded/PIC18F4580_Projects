#include<p18f4580.h>

void delay(int a);

void main()
{
char arr[] = { 0x3F,0X06,0X5B,0X4F,0X66,0X6D,0X7D,0X07,0X7F,0X6F};
int i,j;



TRISC = 0X00;
TRISD = 0X00;

 while(1)
{

for(i=0; i<10; i++)
{
PORTC = arr[i];
 for(j=0; j<10; j++)
{
PORTD = arr[i];
delay(100);
}
}
}
}

void delay(int a)
{
int i,j;
for(i=0; i<a; i++)
{
for(j=0;j<a;j++);
}
}



/*
#include<p18f4580.h>

void delay(int a);

void main()
{

char arr[] = { 0x3F,0X06,0X5B,0X4F,0X66,0X6D,0X7D,0X07,0X7F,0X6F};
int i,j;

TRISC = 0X00;
TRISD = 0X00;

while(1)
{
for(i=0;i<10; i++)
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

void delay (int a)
{
int i,j;
for(i=0; i<a;i++)
{
for(j=0; j<a; j++);
}
}



for common cathode -  On ke liye 1 , off ke liye 0

h  g  e  f  d  c  b  a

0  0  1  1  1  1  1  1  0x3F - 0 (if we cant to print 0)
1  1  0  0  0  1  1  0  0x06 - 1 (if we cant to print 1)
0  1  1  0  1  0  0  0  0x6B - 2 (if we cant to print 2)
0  1  0  0  1  1  1  1  0x4F ? 3 (if we cant to print 3)
0  1  1  0  0  1  1  0  0x66 ? 4 (if we cant to print 4)
0  1  1  0  1  1  0  1  0x6D ? 5 (if we cant to print 5)
0  1  1  1  1  1  0  1  0x7D ? 6 (if we cant to print 6)
0  0  0  0  0  1  1  1  0x07 ? 7 (if we cant to print 7)
0  1  1  1  1  1  1  1  0x7F ? 8 (if we cant to print 8)
0  1  1  0  1  1  1  1  0x6F ? 9 (if we cant to print 9)

*/