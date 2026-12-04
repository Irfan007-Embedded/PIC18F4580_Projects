#include<18f4580.h>

#define S1 PORTDbits.RD0
#define S2 PORTDbits.RD1

void delay(int a);

void main()
{
	char arr[] = { 0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x67};
		int i, div, mod;
		
//GPIO configuration
  
   TRISC = 0X00;  //PORT C AS DIGITAL OUTPUT
   TRISDbits.RD0 = 0;  //Port as digital output
   TRISDbits.RD1 = 0;
   
   while(1)
   {
	   for(i =0; i<100; i++)
	   {
		   S1 = 0;  //1st 7 segment enable
		   S2 = 1;  // 2nd  seg enable
		   
		 div =  i / 10;  // 2/10 = 0
		 PORTC = arr[div];  // arr[0]
		 delay(100);
		 
		  S1 = 1;  //1st 7 segment enable
		  S2 = 0;  // 2nd  seg enable
		 
		 mod = i % 10;  // 2 % 10 = 0.2 -- 2
		 PORTC = arr[mod];   //arr[2]
		 
		 delay(100);
		 
		 }
		 
		 }
}
}
		 
		 
		 
		   
		   
    