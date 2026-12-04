#line 1 "Keypad hold LCD button.c"
#line 1 "Keypad hold LCD button.c"


#line 4 "Keypad hold LCD button.c"
#line 5 "Keypad hold LCD button.c"
#line 6 "Keypad hold LCD button.c"

void delay();
void cmd(int cd);
void dt(char dt);
void en();

void main()
{
    
    
    int pressed = 0; 

    ADCON1=0x0F;
    
    TRISC=0x00;
    TRISD=0x00;
    TRISB=0xF0;
    
    cmd(0x38);
    delay();
    cmd(0x0E);
    delay();
    cmd(0x01);
    delay();
    cmd(0x80);
    cmd(0x06);
    delay();
    
    while(1)
    {
        
        PORTB=0xFE;
        delay();   
        
        if(PORTB==0xEE) 
        {  
            if(pressed == 0) {
                dt('7');      
                pressed = 1;  
            }
        }
        else if(PORTB==0xDE) 
        {   
            if(pressed == 0) { dt('8'); pressed = 1; }
        }
        else if(PORTB==0xBE) 
        {   
            if(pressed == 0) { dt('9'); pressed = 1; }
        }
        else if(PORTB==0x7E) 
        {     
            if(pressed == 0) { dt('/'); pressed = 1; }
        }
        
        
        PORTB=0xFD;
        delay();
        if(PORTB==0xED) 
        {   
            if(pressed == 0) { dt('4'); pressed = 1; }
        }
        else if(PORTB==0xDD) 
        {  
            if(pressed == 0) { dt('5'); pressed = 1; }
        }
        else if(PORTB==0xBD) 
        {  
            if(pressed == 0) { dt('6'); pressed = 1; }
        }
        else if(PORTB==0x7D) 
        {  
            if(pressed == 0) { dt('*'); pressed = 1; }
        }
        
        
        PORTB=0xFB;
        delay();
        if(PORTB==0xEB) 
        {  
            if(pressed == 0) { dt('1'); pressed = 1; }
        }
        else if(PORTB==0xDB) 
        {  
            if(pressed == 0) { dt('2'); pressed = 1; }
        }
        else if(PORTB==0xBB) 
        {  
            if(pressed == 0) { dt('3'); pressed = 1; }
        }
        else if(PORTB==0x7b) 
        {  
            if(pressed == 0) { dt('-'); pressed = 1; }
        }
        
        
        PORTB=0xF7;
        delay();
        if(PORTB==0xE7) 
        {   
            if(pressed == 0) {
                cmd(0x01); 
                pressed = 1;
            }
        }
        else if(PORTB==0xD7) 
        {   
            if(pressed == 0) { dt('0'); pressed = 1; }
        }
        else if(PORTB==0xB7) 
        {  
            if(pressed == 0) { dt('='); pressed = 1; }
        }
        else if(PORTB==0x77) 
        {  
            if(pressed == 0) { dt('+'); pressed = 1; }
        }

        
        
        if((PORTB & 0xF0) == 0xF0)
        {
            pressed = 0; 
        }
    }
}

void cmd(int cd)
{
    PORTCbits.RC1 =0;
    PORTCbits.RC0 =0;
    PORTD=cd;
    en();
}

void dt(char dt)
{
    PORTCbits.RC1 =0;
    PORTCbits.RC0 =1;
    PORTD=dt;
    en();
}

void delay()
{
    for(int i=0;i<10;i++){
        for(int j=0;j<233;j++){}
    };
}

void en()
{
    PORTCbits.RC2 =1;
    delay();
    PORTCbits.RC2 =0;
    delay(); 
}




























