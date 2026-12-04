#include<p18f4580.h>

#define RS PORTCbits.RC0
#define RW PORTCbits.RC1
#define E PORTCbits.RC2

void Lcd_cmd(char cm);

void delay(int a)
{
int i, j;
for(i=0; i<=a; i++)
for(j=0; j<=a;j++);
}

void lcd init() {

lcd_cmd(0x01); // clear screen

lcd_cmd(0x0E); //display on cursor on

lcd_cmd(0x38); // 2 lines 5x7

1cd cmd(0x80); //1st line 1st pos

}

void lcd cmd(char cm){

PORTD-cm;

rs=0;


en=1;

delay(100);

en=0;
}

void lcd data (char dt)
 {

PORTD-dt;

rs=1;

en=1;

delay(100);

en=0;

}







void Lcd_String(rom const char *st) 
{

while (*st!='\0') 
{

lcd_data(*st++);
}
}



void main() {

int Adc_Val,i;

int arr[4];

// GPIO Config

//TRISA 0xFF;   // make as i/p

TRISC  =  0x00;

TRISD  =  0x00;

ADCONO = 0x03;    // ADON-1, GO-1, channel select AND

ADCON1 = 0x0E;    // Make analog 1/p pins for AND

// ADCON2=0x80;  // right justified, clk 2mhz. O TAD

 ADCON2 = 0x88;   // right justified, clk 2MHz 2 TAD

//  ADCON2 = 0x8c;   // right justified, clk 2MHz 2 TAD


lcd_init();

lcd_string("Adc value:");

while(1)
{


lcd_cmd(0xc0);
ADICON0bits.GO=1;  //reset
while(ADICON0bits.GO==1);  //conversion in prograss GO=0
//          0 == 1

Adc_val= ADRESH; //COPYING DATA
Adc_val= Adc_val<<8;
Adc_val= Adc_val+ADRESL;

for(i=0; i<4; i++)
{
arr[i] = Adc_val5%10 +'0';   // 0 = 0.1 = 1
Adc_val=Adc_val/10;      // 10/10 = 1.0
}
for(i=3; i>=0; i--)
{
lcd_data(arr[i]);
}

// lcd_cmd(0x01);






























/*

void main()
{
int adc_val,i;
int arr[4];

// GPIO config
// TRISA = 0XFF   // MAK AS I/P
TRISC = 0X00;
TRISC = 0X00;

ADCON0 = 0X03;  // AD0N=1, GO=1, Chanel select AN0
ADCON1 = 0X0E;   //make analog i/p pine for AN0
// ADCON2 = 0X80;  //right justified , clk 2MHZ, 0 TAD
ADCON2 = 0X88;  //right justified, clk 2MH, 2TAD
// ADCON2=0X8C; //right justified clk  mhz, 2 TAD

lcd_init();
Lcd_string("Adc value");
while(1)
{
lcd_cmd(0xc0);
ADICON0bits.GO=1;  //reset
while(ADICON0bits.GO==1);  //conversion in prograss GO=0
//          0 == 1

Adc_val= ADRESH; //COPYING DATA
Adc_val= Adc_val<<8;
Adc_val= Adc_val+ADRESL;

for(i=0; i<4; i++)
{
arr[i] = Adc_val5%10 +'0';   // 0 = 0.1 = 1
Adc_val=Adc_val/10;      // 10/10 = 1.0
}
for(i=3; i>=0; i--)
{
lcd_data(arr[i]);
}

// lcd_cmd(0x01);
