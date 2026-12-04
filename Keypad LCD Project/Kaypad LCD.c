







/*

#include<p18f4580.h>

#define rs PORTCbits.RC0
#define en PORTCbits.RC1

// Matrix Keypad Columns (Inputs)
#define C1 PORTBbits.RB4
#define C2 PORTBbits.RB5
#define C3 PORTBbits.RB6
#define C4 PORTBbits.RB7

void cmd(char);
void dat(char);
void delay(int);
void lcd_init();

void delay(int a){
    int i,j;
    for(i=0;i<a;i++)
        for(j=0;j<233;j++);
}

void main(){
    ADCON1 = 0X0F;      // Saari pins ko Digital set karein
    INTCON2bits.RBPU = 0; // PORTB ke Internal Pull-up Resistors ON karein (Zaroori hai!)
    
    TRISC = 0X00;       // LCD control pins output
    TRISD = 0X00;       // LCD data pins output
    TRISB = 0XF0;       // RB0-RB3 (Rows = Output), RB4-RB7 (Cols = Input)

    lcd_init();

    while(1){
        // ------------------ SCAN ROW 1 (RB0 = 0) ------------------
        PORTB = 0XFE;        // R1=0, R2=1, R3=1, R4=1
        if(C1 == 0) { dat('7'); while(C1 == 0); cmd(0x01); }
        if(C2 == 0) { dat('8'); while(C2 == 0); cmd(0x01); }
        if(C3 == 0) { dat('9'); while(C3 == 0); cmd(0x01); }
        if(C4 == 0) { dat('/'); while(C4 == 0); cmd(0x01); }

        // ------------------ SCAN ROW 2 (RB1 = 0) ------------------
        PORTB = 0XFD;        // R1=1, R2=0, R3=1, R4=1
        if(C1 == 0) { dat('4'); while(C1 == 0); cmd(0x01); }
        if(C2 == 0) { dat('5'); while(C2 == 0); cmd(0x01); }
        if(C3 == 0) { dat('6'); while(C3 == 0); cmd(0x01); }
        if(C4 == 0) { dat('*'); while(C4 == 0); cmd(0x01); }

        // ------------------ SCAN ROW 3 (RB2 = 0) ------------------
        PORTB = 0XFB;        // R1=1, R2=1, R3=0, R4=1
        if(C1 == 0) { dat('1'); while(C1 == 0); cmd(0x01); }
        if(C2 == 0) { dat('2'); while(C2 == 0); cmd(0x01); }
        if(C3 == 0) { dat('3'); while(C3 == 0); cmd(0x01); }
        if(C4 == 0) { dat('-'); while(C4 == 0); cmd(0x01); }

        // ------------------ SCAN ROW 4 (RB3 = 0) ------------------
        PORTB = 0XF7;        // R1=1, R2=1, R3=1, R4=0
        if(C1 == 0) { dat('C'); while(C1 == 0); cmd(0x01); }
        if(C2 == 0) { dat('0'); while(C2 == 0); cmd(0x01); }
        if(C3 == 0) { dat('='); while(C3 == 0); cmd(0x01); }
        if(C4 == 0) { dat('+'); while(C4 == 0); cmd(0x01); }
    }
}

void cmd(char a)
{
    PORTD = a;
    rs = 0;
    en = 1;
    delay(10);
    en = 0;
}

void dat(char b)
{
    PORTD = b;
    rs = 1;
    en = 1;
    delay(10);
    en = 0;
}

void lcd_init(){
    cmd(0x38); // 8-bit mode, 2 lines
    delay(10);
    cmd(0x0C); // Display ON, Cursor OFF (0x0E se cursor jhilmilata hai)
    delay(10);
    cmd(0x01); // Clear Display
    delay(10);
    cmd(0x80); // Move cursor to row 1, col 1
    cmd(0x06); // Increment cursor
    delay(10);
}


*/























#include<p18f4580.h>
#define rs PORTCbits.RC0
#define en PORTCbits.RC1

void cmd(char);
void dat(char);
void delay(int);
void lcd_init();

void delay(int a){
int i,j;
for(i=0;i<a;i++)
for(j=0;j<233;j++);
}

void main(){
    ADCON1=0X0F;      // Configure all pins are set to digital i/p & o/p
    
    TRISC=0X00;
    TRISD=0X00;      //make all pin as output pins
    TRISB=0Xf0;        // col i/p & row as o/p
    //TRISB=0x00;  // if ur not connecting resistor

//1111 all c1=c2=c3=c4=1
//1110 r1=0 and r2=r3=r4=0
//FOR R1

    lcd_init();

while(1){
// Scan R1 
PORTB=0XFE;        // r1=0 & r2=r3=r4=1

if(PORTB==0XEE)    
{// r1 == c1
 //while(PORTB==0XEE); // checking the status of pin continuesly
    dat('7');
    delay(100);
    cmd(0x01);
}
if(PORTB==0XDE)
{
//    while(PORTB==0xde); 
    dat('8');
    delay(100);
    cmd(0x01);
}
if(PORTB==0XBE)
{
//   while(PORTB==0XBE);// continue check the pin status
    dat('9');
    delay(100);
    cmd(0x01);
}
if(PORTB==0X7E)
{
    dat('/');
    delay(100);
    cmd(0x01);
}

//FOR R2=0 & r1=r3=r4=1
PORTB=0XFD;
if(PORTB==0XED)
{
dat('4');
delay(100);
cmd(0x01);
}
if(PORTB==0XDD)
{
dat('5');
delay(100);
cmd(0x01);
}
if(PORTB==0XBD)
{
dat('6');
delay(100);
cmd(0x01);
}
if(PORTB==0X7D)
{
dat('*');
delay(100);
cmd(0x01);
}

//FOR R3=0 & R1=R2=R4=1
PORTB=0XFB;
if(PORTB==0XEB)
{
//while(PORTB==0xEB);
dat('1');
delay(100);
cmd(0x01);
}
if(PORTB==0XDB)
{
    dat('2');
    delay(100);
    cmd(0x01);
}
if(PORTB==0XBB)
{
dat('3');
delay(100);
cmd(0x01);
}
if(PORTB==0X7B)
{
dat('-');
delay(100);
cmd(0x01);
}

//FOR R4=0 & R1=R2=R3=1
PORTB=0XF7;
if(PORTB==0XE7)
{
dat('C');
delay(100);
cmd(0x01);
}
if(PORTB==0XB7)
{
dat('0');
delay(100);
cmd(0x01);
}
if(PORTB==0XD7)
{
dat('=');
delay(10);
cmd(0x01);
}
if(PORTB==0X77)
{
//    while(PORTB==0x77);
dat('+');
delay(10);
cmd(0x01);
}
}
}

void cmd( char a)
{
    PORTD=a;
    rs=0;
    en=1;
    delay(10);
    en=0;
}

void dat(char b)
{
    PORTD=b;
    rs=1;
    en=1;
    delay(10);
    en=0;
}

void lcd_init(){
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





















/*







#include<p18f4580.h>

#define rs PORTCbits.RC0
#define en PORTCbits.RC1

void cmd(char);
void dat(char);
void delay(int);
void lcd_init();

void delay (int a)
{
int i,j;
for(i=0; i<a; i++)
for(j=0; j<233; j++)
}

void main()
{
 ADICON1 = 0X0F;  // confugure all pins set to digital i/o

TRISC =0X00;
TRISD = 0X00;
TRISB = 0XF0;


lcd_init();
while(1)
{
PORTB = 0XFE;   // r1 = 0 & r2 = r3= r4 =1

if(PORTB == 0XEE);
dat('7');
delay(100);
cmd(0X01);
}

if(PORTB == 0XDE);
dat('8');
delay(100);
cmd(0X01);
}

if(PORTB ==0XBE)
{
dat('9');
delay(100);
cmd(0X01);
}

if(PORTB == 0X7E)
{
dat('/');
delay(100);
cmd(0X01);
}

//for r2 = 0  & r1=r3=r4 =1
PORTB ==0XFD;
if(PORTB == 0XED)
{
dat('4');
delay(100);
cmd(0X01);
}

if(PORTB == 0XDD)
{
dat('5');
delay(100);
cmd(0X01);
}

if(PORTB == 0XBD)
{
dat('6');
delay(100);
cmd(0X01);
}

if(PORTB ==0X7D)
{
dat('*');
delay(100);
cmd(0X01);
}

PORTB = 0XFB;

if(PORTB == 0XEB)
{
dat('1');
dealy(100);
cmd(0X01);
}

if(PORTB == 0XDB)
{
dat('2');
dealy(100);
cmd(0X01);
}
if(PORTB == 0XBB)
{
dat('3');
dealy(100);
cmd(0X01);
}


if(PORTB == 0X7B)
{
dat('-');
dealy(100);
cmd(0X01);
}

if(PORTB == 0X7B)    // CHECK THIS

{
dat('-');
dealy(100);
cmd(0X01);
}

if(PORTB == 0XB7)
{
dat('0');
dealy(100);
cmd(0X01);
}


if(PORTB == 0XD7)
{
dat('=');
dealy(100);
cmd(0X01);
}

if(PORTB == 0X77)
{
dat('+');
dealy(10);
cmd(0X01);
}
}
}

void cmd(char a)
{
 PORTD = a;
rs = 0;
en = 1;
delay(10);
en = 0;
}

void dat(char b)
{
PORTD = b;
rs = 1;
en = 1;
delay(10);
en = 0;
}

void lcd_init()
{
cmd(0x38);
delay(10);
cmd(0X0E);
delay(10);
cmd(0X01);
delay(10);
cmd(0X80)
cmd(0X06);
delay(10);
}

/*  SEND BY SIR 

#include<p18f4580.h>
#define rs PORTCbits.RC0
#define en PORTCbits.RC1

void cmd(char);
void dat(char);
void delay(int);
void lcd_init();

void delay(int a){
int i,j;
for(i=0;i<a;i++)
for(j=0;j<233;j++);
}

void main(){
    ADCON1=0X0F;      // Configure all pins are set to digital i/p & o/p
    
    TRISC=0X00;
    TRISD=0X00;      //make all pin as output pins
    TRISB=0Xf0;        // col i/p & row as o/p
    //TRISB=0x00;  // if ur not connecting resistor

//1111 all c1=c2=c3=c4=1
//1110 r1=0 and r2=r3=r4=0
//FOR R1

    lcd_init();

while(1){
// Scan R1 
PORTB=0XFE;        // r1=0 & r2=r3=r4=1

if(PORTB==0XEE)     
{// r1 == c1
// while(PORTB==0XEE); // checking the status of pin continuesly
    dat('7');
    delay(100);
    cmd(0x01);
}
if(PORTB==0XDE)
{
//    while(PORTB==0xde); 
    dat('8');
    delay(100);
    cmd(0x01);
}
if(PORTB==0XBE)
{
//   while(PORTB==0XBE);// continue check the pin status
    dat('9');
    delay(100);
    cmd(0x01);
}
if(PORTB==0X7E)
{
    dat('/');
    delay(100);
    cmd(0x01);
}

//FOR R2=0 & r1=r3=r4=1
PORTB=0XFD;
if(PORTB==0XED)
{
dat('4');
delay(100);
cmd(0x01);
}
if(PORTB==0XDD)
{
dat('5');
delay(100);
cmd(0x01);
}
if(PORTB==0XBD)
{
dat('6');
delay(100);
cmd(0x01);
}
if(PORTB==0X7D)
{
dat('*');
delay(100);
cmd(0x01);
}

//FOR R3=0 & R1=R2=R4=1
PORTB=0XFB;
if(PORTB==0XEB)
{
//while(PORTB==0xEB);
dat('1');
delay(100);
cmd(0x01);
}
if(PORTB==0XDB)
{
    dat('2');
    delay(100);
    cmd(0x01);
}
if(PORTB==0XBB)
{
dat('3');
delay(100);
cmd(0x01);
}
if(PORTB==0X7B)
{
dat('-');
delay(100);
cmd(0x01);
}

//FOR R4=0 & R1=R2=R3=1
PORTB=0XF7;
if(PORTB==0XE7)
{
dat('C');
delay(100);
cmd(0x01);
}
if(PORTB==0XB7)
{
dat('0');
delay(100);
cmd(0x01);
}
if(PORTB==0XD7)
{
dat('=');
delay(10);
cmd(0x01);
}
if(PORTB==0X77)
{
//    while(PORTB==0x77);
dat('+');
delay(10);
cmd(0x01);
}
}
}

void cmd( char a)
{
    PORTD=a;
    rs=0;
    en=1;
    delay(10);
    en=0;
}

void dat(char b)
{
    PORTD=b;
    rs=1;
    en=1;
    delay(10);
    en=0;
}

void lcd_init(){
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

*/