

/*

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


*/

#include <p18f4580.h>

// LEDs ki Pins ko define kiya
#define LED1 LATDbits.LATD0   // LED1 connected to RD0
#define LED2 LATDbits.LATD1   // LED2 connected to RD1

// Low Priority / High Priority Interrupt Service Routine (ISR) ko declare kiya
void __interrupt(high_priority) My_UART_ISR(void)
{
    char read;

    // Check karein ki kya UART Receive Interrupt aaya hai?
    if (PIR1bits.RCIF == 1) 
    {
        read = RCREG;  // RCREG read karte hi RCIF flag automatic clear ho jayega

        // Task ke mutabik characters check karein
        switch (read)
        {
            case '1':
                LED1 = 1;  // LED1 ON
                break;
            case '0':
                LED1 = 0;  // LED1 OFF
                break;
            case 'a':
                LED2 = 1;  // LED2 ON
                break;
            case 'b':
                LED2 = 0;  // LED2 OFF
                break;
            default:
                break;     // Baaki characters par kuch na karein
        }
    }
}

void main(void)
{
    // 1. GPIO Configuration
    TRISCbits.TRISC6 = 0;   // TX Pin as Output
    TRISCbits.TRISC7 = 1;   // RX Pin as Input
    TRISDbits.TRISD0 = 0;   // LED1 (RD0) as Output
    TRISDbits.TRISD1 = 0;   // LED2 (RD1) as Output

    // Dono LEDs ko shuruat mein OFF rakhein
    LED1 = 0;
    LED2 = 0;

    // 2. UART Configuration (9600 Baud Rate @ 4MHz Fosc)
    TXSTA = 0x24;           // 8-bit, Transmit Enable, Async Mode, High Baud Rate
    RCSTA = 0x90;           // Serial Port Enable, Continuous Receive Enable
    SPBRG = 0x19;           // 9600 Baud Rate

    // 3. Interrupt Configuration
    INTCONbits.GIE = 1;     // Global Interrupt Enable
    INTCONbits.PEIE = 1;    // Peripheral Interrupt Enable
    PIE1bits.RCIE = 1;      // UART Receive Interrupt Enable

    // Main Loop bilkul khaali rahegi, sara kaam background mein Interrupt karega
    while (1) 
    {
        // Aap yahan koi doosra bada task bhi chala sakte hain!
    }
}
