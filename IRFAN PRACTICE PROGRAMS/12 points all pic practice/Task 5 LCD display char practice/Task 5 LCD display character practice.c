

#include<p18f4580.h>

#define RS PORTCbits.RC0
#define RW PORTCbits.RC1
#define E  PORTCbits.RC2

void delay(int a);
void Lcd_data(char dt);
void Lcd_cmd(char cm);

void main()
{
//GPIO config

TRISC = 0x00;
TRISD = 0x00;

// Lcd init

Lcd_cmd(0X0E);   //Display on, cursor on
Lcd_cmd(0X01);   //Clear screen
Lcd_cmd(0X06);   //inc cursor
Lcd_cmd(0X38);   //5x7 Matrix
Lcd_cmd(0X80);   //1st row, first pos

while(1)   ///always true, infinite

{

Lcd_data('I');
Lcd_data('R');
Lcd_data('F');
Lcd_data('A');
Lcd_data('N');

}
}
void Lcd_cmd(char cm)  //cm=0x0F
{

PORTD = cm;
RS = 0;   //write data(cmd)
RW = 0;  //Write to LCD
E = 1;
delay(100);  // the perticular duration send data to LCD
E = 0;
}
void Lcd_data(char dt)  //dt = 'T'
{

PORTD = dt;
RS = 1;   //write data(cmd)
RW = 0;  //Write to LCD
E = 1;
delay(100);  // the perticular duration send data to LCD
E = 0;
}


void delay(int a)
{
int i, j;
for(i=0; i<=a; i++)
for(j=0; j<=a; j++);
}

