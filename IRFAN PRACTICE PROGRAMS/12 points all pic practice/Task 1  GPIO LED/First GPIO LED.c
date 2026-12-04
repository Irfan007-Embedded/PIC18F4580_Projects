






#include<p18f4580.h>

#define Led PORTCbits.RC3
#define SW PORTBbits.RB0


void main()
{
TRISCbits.RC3 = 0;
TRISBbits.RB0 = 1;

while(1)
{
if(SW ==1)
{
Led = 1;
}

else
{
Led = 0;

}
}

}



























/*
#include<p18f4580.h>
#define Led PORTCbits.RC3

void delay (int a);

void main()
{

TRISCbits.RC3 = 0x00;



while(1)
{
Led = 1;
delay(100);

Led = 0;
delay(100);
}
}


void delay(int a)
{

int i, j;
for(i=0; i<=a; i++)
for(j=0; j<=a; j++);


}
*/