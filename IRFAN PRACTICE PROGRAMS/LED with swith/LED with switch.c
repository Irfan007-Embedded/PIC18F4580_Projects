#include<p18f4580.h>

#define Dir_sw  TRISCbits.RC0
#define switch  PORTCbits.RC0

#define Dir_led  TRISCbits.RC6
#define led      PORTCbits.RC6

void delay(int a);

void main()
{

Dir_sw = 1;
Dir_led = 0;

while(1)
{

if(PORTCbits.RC0 == 0)   //if(swtich ==0)
led = 1;
else
  led = 0;
}
}

