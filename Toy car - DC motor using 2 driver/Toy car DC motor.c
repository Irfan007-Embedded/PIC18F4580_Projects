#include<p18f4580.h>
//Dual DC Motor
#define IN1 PORTCbits.RC0
#define IN2 PORTCbits.RC1
#define EN1 PORTCbits.RC2

#define EN2 PORTCbits.RC3
#define IN3 PORTCbits.RC4
#define IN4 PORTCbits.RC5

#define IN5 PORTDbits.RD0
#define IN6 PORTDbits.RD1
#define EN3 PORTDbits.RD2

#define EN4 PORTDbits.RD3
#define IN7 PORTDbits.RD4
#define IN8 PORTDbits.RD5

#define Dir_SW1 TRISBbits.RB0
#define Switch1 PORTBbits.RB0

#define Dir_SW2 TRISBbits.RB1
#define Switch2 PORTBbits.RB1

#define Dir_SW3 TRISBbits.RB2
#define Switch3 PORTBbits.RB2

#define Dir_SW4 TRISBbits.RB3
#define Switch4 PORTBbits.RB3

void main()
{
 // GPIO Configuration
    TRISC =0X00;   //PortC as digital o/p
    TRISD =0X00; 

   Dir_SW1 =1; // digital i/p
    Dir_SW2 =1; // digital i/p
 Dir_SW3 =1; // digital i/p
    Dir_SW4 =1; // digital i/p

  ADCON1 =0X0F;

    EN1 =1;
    EN2 =1; 
    EN3 =1;
    EN4 =1; 

while(1)
{
    
  if(Switch1 == 0) 
   {    
    IN1=1;
    IN2=0;
    IN3=1;
    IN4=0;
    IN5=1;
    IN6=0;
    IN7=1;
    IN8=0;
    }
 
      
  else if(Switch2 == 0) 
   {    
    IN1=0;
    IN2=1;
    IN3=0;
    IN4=1;
    IN5=0;
    IN6=1;
    IN7=0;
    IN8=1;
    }
   

else if(Switch3 == 0) 
   {    
    IN1=0;
    IN2=1;
    IN3=0;
    IN4=1;
    }
   

else if(Switch4 == 0) 
   {    
    IN1=1;
    IN2=0;
    IN3=1;
    IN4=0;
    }

 else
    {
    IN1=0;
    IN2=0;
    IN3=0;
    IN4=0;
    IN5=0;
    IN6=0;
    IN7=0;
    IN8=0;

    }
  
}
}