#include<p18f4580.h>



void main()
{
//GPIO config

TRISCbits.RC6 = 0;   //Tx
TRISCbits.RC7 = 0;  //Rx

//UART init

TXSTA = 0x24; // 8 bit, transmit enable,Async mode

RCSTA = 0x90;  //config serial pins, enable recieve

SPBRG = 0x19;  //9600

while(1)
{
TXREG = 'U';
while(PIR1bits.TXIF ==0);  // wait for data transmit

PIR1bits.TXIF = 0;
}
}
