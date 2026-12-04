/* #include<p18f4580.h>
#define LED PORTCbits.RC3

void main()
{

TRISCbits.RC3 = 0;

LED = 1;

while(1)	
{
}
}


*/

/*
// task - LED  off program  

#include<p18f4580.h>

#define LED PORTCbits.RC3

void main()
{

TRISCbits.RC3 = 0;

LED = 0;

while(1)
{
}
}

*/
task 3 - delay 
#include<p18f4580.h>
#define LED PORTCbits.RC3

void main()
{
TRISCbits.RC3 = 0;

LED = 1;
delay_ms(200);

LED = 0;
delay_ms(200;

while(1)
{
}
}