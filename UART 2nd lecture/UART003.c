#include<p18f4580.h>
#define LED PORTCbits.RC3	

void main()
{
char read;


// GPIO Configuration

TRISCbits.RC6 =0; // TX

TRISCbits.RC7 =1; // RX

TRISDbits.RD0 =0; // LED

// Uart Init

TXSTA = 0x24; // 8bit, transmit enable, Async mode,

RCSTA=0x90; //Config serial pins, Enable receive

SPBRG = 0x19; // 9600

while (1) {

while (PIR1bits.RCIF == 0); // Wait for data RECEIVE

read = RCREG; // Copy data into var.

switch (read)

{

case '1':

Led =1;

break;

case '0':

Led = 0;
break;
}
PIRbits.RCIF =0; //CLEAR THE FLAG BITS

}
}