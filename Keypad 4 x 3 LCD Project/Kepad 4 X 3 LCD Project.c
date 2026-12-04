





















#include <p18f4580.h>

#define rs PORTCbits.RC0
#define en PORTCbits.RC1

void cmd(char);
void dat(char);
void delay(int);
void lcd_init();

void delay(int a)
{
    int i,j;

    for(i=0; i<a; i++)
        for(j=0; j<233; j++);
}

void main()
{
    ADCON1 = 0x0F;

    TRISC = 0x00;
    TRISD = 0x00;

    // RB0-RB2 = Columns OUTPUT
    // RB3-RB6 = Rows INPUT
    // RB7 = unused INPUT
    TRISB = 0xF8;

    lcd_init();

    while(1)
    {
        /* =========================
           COLUMN 1 SCAN
           C1=0, C2=1, C3=1
           RB0=0, RB1=1, RB2=1
           ========================= */

        LATB = 0x06;

        if((PORTB & 0x78) == 0x70)
        {
            dat('1');
            delay(100);
            cmd(0x01);
        }

        if((PORTB & 0x78) == 0x68)
        {
            dat('4');
            delay(100);
            cmd(0x01);
        }

        if((PORTB & 0x78) == 0x58)
        {
            dat('7');
            delay(100);
            cmd(0x01);
        }

        if((PORTB & 0x78) == 0x38)
        {
            dat('*');
            delay(100);
            cmd(0x01);
        }


        /* =========================
           COLUMN 2 SCAN
           C1=1, C2=0, C3=1
           RB0=1, RB1=0, RB2=1
           ========================= */

        LATB = 0x05;

        if((PORTB & 0x78) == 0x70)
        {
            dat('2');
            delay(100);
            cmd(0x01);
        }

        if((PORTB & 0x78) == 0x68)
        {
            dat('5');
            delay(100);
            cmd(0x01);
        }

        if((PORTB & 0x78) == 0x58)
        {
            dat('8');
            delay(100);
            cmd(0x01);
        }

        if((PORTB & 0x78) == 0x38)
        {
            dat('0');
            delay(100);
            cmd(0x01);
        }


        /* =========================
           COLUMN 3 SCAN
           C1=1, C2=1, C3=0
           RB0=1, RB1=1, RB2=0
           ========================= */

        LATB = 0x03;

        if((PORTB & 0x78) == 0x70)
        {
            dat('3');
            delay(100);
            cmd(0x01);
        }

        if((PORTB & 0x78) == 0x68)
        {
            dat('6');
            delay(100);
            cmd(0x01);
        }

        if((PORTB & 0x78) == 0x58)
        {
            dat('9');
            delay(100);
            cmd(0x01);
        }

        if((PORTB & 0x78) == 0x38)
        {
            dat('#');
            delay(100);
            cmd(0x01);
        }
    }
}


/* =========================
   LCD COMMAND
   ========================= */

void cmd(char a)
{
    PORTD = a;

    rs = 0;
    en = 1;
    delay(10);
    en = 0;
}


/* =========================
   LCD DATA
   ========================= */

void dat(char b)
{
    PORTD = b;

    rs = 1;
    en = 1;
    delay(10);
    en = 0;
}


/* =========================
   LCD INITIALIZATION
   ========================= */

void lcd_init()
{
    cmd(0x38);
    delay(10);

    cmd(0x0E);
    delay(10);

    cmd(0x01);
    delay(10);

    cmd(0x80);

    cmd(0x06);
    delay(10);
}