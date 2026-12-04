#include<p18f4580.h>

#define RS PORTCbits.RC0
#define RW PORTCbits.RC1
#define E  PORTCbits.RC2

void delay(int a);
void Lcd_data(char dt);
void Lcd_cmd (char cm);

void main()
{
//GPIO configuration

TRISC = 0X00;
TRISD = 0X00;

// Lcd inti

Lcd_cmd(0x0e);
Lcd_cmd(0x01);
Lcd_cmd(0x06);
Lcd_cmd(0x38);
Lcd_cmd(0x80);

while(1)
{
Lcd_data('I');
Lcd_data('r');
Lcd_data('f');
Lcd_data('a');
Lcd_data('n');
}
}
void Lcd_cmd(char cm) // cm = 0x0f
{
PORTD = cm;
RS = 0;   //write data(command)
RW = 0;  //write to LCD
E = 1;
delay(100);
E = 0;
}

void Lcd_data(char dt)  // dt = 'T'
{
PORTD = dt;
RS = 1;
RW = 0;
E = 1;
delay(100);
E = 0;
}

void delay(int a)
{
int i,j;
for(i=1;i<=a;i++)
for(j=1;j<a;j++);
}





