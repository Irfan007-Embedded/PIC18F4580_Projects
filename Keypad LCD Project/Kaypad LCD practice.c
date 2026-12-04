#include<p18f4580.h>
#define rs PORTCbits.RC0
#define rw PORTCbits.RC1

void cmd(char);
void dat(char);
void delay(int);
void lcd_init();

void delay(int a)
{
int i,j;
for (i=0; i<a; i++)
for (j=0; j<233; j++);
}

void main()
{
ADCON = 0X0F;

TRISC = 0X00;
TRISD = 0X00;
TRISB = 0XF0; // if ur not connecting resistor

//1111 all c1=c2=c3=c4=1
//1110 r1=0 and r2=r3=r4=0
//FOR R1

lcd_init();

while(1)
{
PORTB = 0XFE;

if(PORTB = 0XFE);
dat('7');
delay(100);
cmd(0X01);
}

if(PORTB = 0XDE);
{
dat('8');
delay(100);
cmd(0X01);
}
if(PORT = 0XBE)
{
dat('9');
delay(100);
cmd(0X01);
}
if(PORTB = 0X7E)
{
dat('/');
delay(100);
cmd(0X01);
}
if(PORTB = 0XED)
{
dat('4');
delay(100);
cmd(0X01);
}
if(PORTB = 0XDD)
{
dat('5');
delay(100);
cmd(0X01);
}
if(PORTB = 0XBD)
{
dat('6');
delay(100);
cmd(0X01);
}
if(PORTB = 0X7D)
{
dat('*');
delay(100);
cmd(0X01);
}
if(PORTB = 0XEB)
{
dat('1');
delay(100);
cmd(0X01);
}
if(PORTB = 0XDB)
{
dat('2');
dealy(100);
cmd(0X01);
}
if(PORTB = 0XBB)
{
dat('3');
delay(100);
cmd(0X01);
}
if(PORTB = 0X7B)
{
dat('-');
delay(100);
cmd(0X01);
}
if(PORTB = 0XE7)
{
dat('ON/C');
delay(100);
cmd(0X01);
}
if(PORTB = 0XD7)
{
dat('0');
delay(100);
cmd(0X01);
}
if(PORTB = 0XB7)
{
dat('=');
delay(100);
cmd(0X01);
}
if(PORTB = 0X77)
{
dat = ('+');
delay(100);
cmd(0X01);
}
}
}



