#include<p18f4580.h>

// Motor 1 Pins (Clockwise Direction)
#define IN1 PORTCbits.RC0
#define IN2 PORTCbits.RC1
#define EN1 PORTCbits.RC2

// Motor 2 Pins (Anti-Clockwise Direction)
#define EN2 PORTCbits.RC5
#define IN3 PORTCbits.RC6
#define IN4 PORTCbits.RC7

// Switch Pins (Active-Low Logic)
#define SW1 PORTDbits.RD7
#define SW2 PORTBbits.RB0

void main()
{
    
    ADCON1 = 0x0F;     
    CMCON = 0x07;       

   
    TRISC = 0x00;       
    TRISD = 0x80;       
    TRISB = 0x01;      

    
    PORTC = 0x00;

    while(1)
    {
     
        if(SW1 == 0)    
        {
            EN1 = 1;    
            IN1 = 1;    
            IN2 = 0;
        }
        else            
        {
            EN1 = 0;
            IN1 = 0;
            IN2 = 0;
        }

       
        if(SW2 == 0)    
        {
            EN2 = 1;    
            IN3 = 0;   
            IN4 = 1;
        }
        else            
        {
            EN2 = 0;
            IN3 = 0;
            IN4 = 0;
        }
    }
}

/*  same program with comments 

#include<p18f4580.h>

// Motor 1 Pins (Clockwise Direction)
#define IN1 PORTCbits.RC0
#define IN2 PORTCbits.RC1
#define EN1 PORTCbits.RC2

// Motor 2 Pins (Anti-Clockwise Direction)
#define EN2 PORTCbits.RC5
#define IN3 PORTCbits.RC6
#define IN4 PORTCbits.RC7

// Switch Pins (Active-Low Logic)
#define SW1 PORTDbits.RD7
#define SW2 PORTBbits.RB0

void main()
{
    // Important Configurations
    ADCON1 = 0x0F;      // Saari pins ko Digital I/O set karein (RB0 ke liye zaroori hai)
    CMCON = 0x07;       // Comparators ko turn off karein

    // Direction Settings
    TRISC = 0x00;       // PORTC ko Output banaya (Motors ke liye)
    TRISD = 0x80;       // RD7 ko Input banaya (SW1)
    TRISB = 0x01;       // RB0 ko Input banaya (SW2)

    // Initial State (Sub off)
    PORTC = 0x00;

    while(1)
    {
        // --- Motor 1 Control ---
        if(SW1 == 0)    // Agar SW1 dabaya jaye
        {
            EN1 = 1;    // Motor 1 Enable
            IN1 = 1;    // Clockwise direction
            IN2 = 0;
        }
        else            // Otherwise Stop
        {
            EN1 = 0;
            IN1 = 0;
            IN2 = 0;
        }

        // --- Motor 2 Control ---
        if(SW2 == 0)    // Agar SW2 dabaya jaye
        {
            EN2 = 1;    // Motor 2 Enable
            IN3 = 0;    // Anti-Clockwise direction
            IN4 = 1;
        }
        else            // Otherwise Stop
        {
            EN2 = 0;
            IN3 = 0;
            IN4 = 0;
        }
    }
}


*/