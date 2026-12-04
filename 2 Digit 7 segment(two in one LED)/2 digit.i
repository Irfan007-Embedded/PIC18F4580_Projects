#line 1 "2 digit.c"
#line 1 "2 digit.c"


#line 4 "2 digit.c"
#line 5 "2 digit.c"

void delay(int a);

void main()
{
	char arr[] = { 0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x67};
		int i, div, mod;
		

  
   TRISC = 0X00;  
   TRISDbits.RD0 = 0;  
   TRISDbits.RD1 = 0;
   
   while(1)
   {
	   for(i =0; i<100; i++)
	   {
		   PORTDbits.RD0  = 0;  
		   PORTDbits.RD1  = 1;  
		   
		 div =  i / 10;  
		 PORTC = arr[div];  
		 delay(100);
		 
		  PORTDbits.RD0  = 1;  
		  PORTDbits.RD1  = 0;  
		 
		 mod = i % 10;  
		 PORTC = arr[mod];   
		 
		 delay(100);
		 
		 }
		 
		 }
}
}
		 
		 
		 
		   
		   
    