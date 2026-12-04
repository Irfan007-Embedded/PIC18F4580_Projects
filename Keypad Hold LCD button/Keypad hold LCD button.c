#include<pic18f4580.h>

#define EN PORTCbits.RC2
#define RS PORTCbits.RC0
#define RW PORTCbits.RC1

void delay();
void cmd(int cd);
void dt(char dt);
void en();

void main()
{
    // ??? ?? ?????? ?? ????? ???? ?? ??? ????? ???????
    // 0 = ??? ??? ???? ???, 1 = ??? ??? ??? ?? ?? ???? ??? ?? ???? ??
    int pressed = 0; 

    ADCON1=0x0F;
    
    TRISC=0x00;
    TRISD=0x00;
    TRISB=0xF0;
    
    cmd(0x38);
    delay();
    cmd(0x0E);
    delay();
    cmd(0x01);
    delay();
    cmd(0x80);
    cmd(0x06);
    delay();
    
    while(1)
    {
        // --- ROW 1 ---
        PORTB=0xFE;//R1=0, R2=R3=R4=1
        delay();   // ?????? ????? ???? ?? ??? ????? ?????
        
        if(PORTB==0xEE) // Key '7'
        {  
            if(pressed == 0) {
                dt('7');      // ??? ????? ?? ????? ?????? ????!
                pressed = 1;  // ????? ??? ?? ???? ???? ???-??? ?????? ? ??
            }
        }
        else if(PORTB==0xDE) // Key '8'
        {   
            if(pressed == 0) { dt('8'); pressed = 1; }
        }
        else if(PORTB==0xBE) // Key '9'
        {   
            if(pressed == 0) { dt('9'); pressed = 1; }
        }
        else if(PORTB==0x7E) // Key '/'
        {     
            if(pressed == 0) { dt('/'); pressed = 1; }
        }
        
        // --- ROW 2 ---
        PORTB=0xFD;
        delay();
        if(PORTB==0xED) // Key '4'
        {   
            if(pressed == 0) { dt('4'); pressed = 1; }
        }
        else if(PORTB==0xDD) // Key '5'
        {  
            if(pressed == 0) { dt('5'); pressed = 1; }
        }
        else if(PORTB==0xBD) // Key '6'
        {  
            if(pressed == 0) { dt('6'); pressed = 1; }
        }
        else if(PORTB==0x7D) // Key '*'
        {  
            if(pressed == 0) { dt('*'); pressed = 1; }
        }
        
        // --- ROW 3 ---
        PORTB=0xFB;
        delay();
        if(PORTB==0xEB) // Key '1'
        {  
            if(pressed == 0) { dt('1'); pressed = 1; }
        }
        else if(PORTB==0xDB) // Key '2'
        {  
            if(pressed == 0) { dt('2'); pressed = 1; }
        }
        else if(PORTB==0xBB) // Key '3'
        {  
            if(pressed == 0) { dt('3'); pressed = 1; }
        }
        else if(PORTB==0x7b) // Key '-'
        {  
            if(pressed == 0) { dt('-'); pressed = 1; }
        }
        
        // --- ROW 4 ---
        PORTB=0xF7;
        delay();
        if(PORTB==0xE7) // Key 'C' (Clear Screen)
        {   
            if(pressed == 0) {
                cmd(0x01); // ??????? ??????
                pressed = 1;
            }
        }
        else if(PORTB==0xD7) // Key '0'
        {   
            if(pressed == 0) { dt('0'); pressed = 1; }
        }
        else if(PORTB==0xB7) // Key '='
        {  
            if(pressed == 0) { dt('='); pressed = 1; }
        }
        else if(PORTB==0x77) // Key '+'
        {  
            if(pressed == 0) { dt('+'); pressed = 1; }
        }

        // --- ??? ????? ??? (Button Release Check) ---
        // ??? ??? ?? ????? ????? (RB4 ?? RB7) 1 ?? ????, ???? ????? ??? ?? ?? ??
        if((PORTB & 0xF0) == 0xF0)
        {
            pressed = 0; // ????? ?? ???? ??? ??? ???? ???? ??? ????? ?? ???
        }
    }
}

void cmd(int cd)
{
    RW=0;
    RS=0;
    PORTD=cd;
    en();
}

void dt(char dt)
{
    RW=0;
    RS=1;
    PORTD=dt;
    en();
}

void delay()
{
    for(int i=0;i<10;i++){
        for(int j=0;j<233;j++){}
    };
}

void en()
{
    EN=1;
    delay();
    EN=0;
    delay(); // ????? ?? ?? ???? ????? ?? ????? ???? ?? ???
}




























/*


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
while(PORTB == 0XEE);
// while(PORTB==0XEE); // checking the status of pin continuesly
    dat('7');
   
}
if(PORTB==0XDE)
{
   while(PORTB==0xDE); 
    dat('8');
    
  
}
if(PORTB==0XBE)
{
  while(PORTB==0XBE);// continue check the pin status
    dat('9');
 
}
if(PORTB==0X7E)
{
while(PORTB==0X7E);
    dat('/');
   
}

//FOR R2=0 & r1=r3=r4=1
PORTB=0XFD;
if(PORTB==0XED)
{
while(PORTB==0XED);
dat('4');

}
if(PORTB==0XDD)
{
while(PORTB==0XDD);
dat('5');

}
if(PORTB==0XBD)
{
while(PORTB==0XBD);
dat('6');

}
if(PORTB==0X7D)
{
while(PORTB==0X7D);
dat('*');

}

//FOR R3=0 & R1=R2=R4=1
PORTB=0XFB;
if(PORTB==0XEB)
{
while(PORTB==0xEB);
dat('1');

}
if(PORTB==0XDB)
{
while(PORTB==0XDB);
    dat('2');
    
}
if(PORTB==0XBB)
{
while(PORTB==0XBB);
dat('3');

}
if(PORTB==0X7B)
{
while(PORTB==0X7B);
dat('-');

}

//FOR R4=0 & R1=R2=R3=1
PORTB=0XF7;
if(PORTB==0XE7)
{
while(PORTB==0XE7);
dat('C');

}
if(PORTB==0XB7)
{
while(PORTB==0XB7);
dat('0');

}
if(PORTB==0XD7)
{
while(PORTB==0XD7);
dat('=');

}
if(PORTB==0X77)
{
 while(PORTB==0x77);
dat('+');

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