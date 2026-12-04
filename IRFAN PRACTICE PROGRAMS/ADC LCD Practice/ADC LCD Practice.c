





















































#include <p18f4580.h>

#define rs PORTCbits.RC0
#define en PORTCbits.RC1

void lcd_cmd(char cm);
void lcd_data(char dt);
void lcd_init(void);
void lcd_string(const char *st);
void delay(int a);

void delay(int a)
{
    int i, j;

    for(i = 0; i <= a; i++)
    {
        for(j = 0; j <= i; j++);
    }
}

void lcd_init(void)
{
    lcd_cmd(0x01);      // Clear display
    lcd_cmd(0x0E);      // Display ON, cursor ON
    lcd_cmd(0x38);      // 2 lines, 5x7 matrix
    lcd_cmd(0x80);      // 1st line, 1st position
}

void lcd_cmd(char cm)
{
    PORTD = cm;

    rs = 0;             // Command mode
    en = 1;
    delay(100);
    en = 0;
}

void lcd_data(char dt)
{
    PORTD = dt;

    rs = 1;             // Data mode
    en = 1;
    delay(100);
    en = 0;
}

void lcd_string(const char *st)
{
    while(*st != '\0')
    {
        lcd_data(*st++);
    }
}

void main()
{
    int Adc_val, i;
    char arr[4];

    // GPIO configuration
    TRISC = 0x00;       // PORTC as output
    TRISD = 0x00;       // PORTD as output
    TRISA = 0xFF;       // PORTA as input

    // ADC configuration
    ADCON0 = 0x01;      // ADC ON, AN0 selected
    ADCON1 = 0x0E;      // AN0 analog, remaining pins digital
    ADCON2 = 0x8C;      // Right justified, acquisition time, ADC clock

    lcd_init();

    lcd_string("ADC Value");

    while(1)
    {
        lcd_cmd(0xC0);          // 2nd line, 1st position

        ADCON0bits.GO = 1;      // Start ADC conversion

        while(ADCON0bits.GO == 1);
                                // Wait until conversion complete

        Adc_val = ADRESH;       // Get high byte
        Adc_val = Adc_val << 8;

        Adc_val = Adc_val + ADRESL;
                                // Complete 10-bit ADC value

        for(i = 0; i < 4; i++)
        {
            arr[i] = (Adc_val % 10) + '0';
            Adc_val = Adc_val / 10;
        }

        for(i = 3; i >= 0; i--)
        {
            lcd_data(arr[i]);
        }
    }
}



























































/*


#include<p18f4580.h>
#define rs PORTCbits.RC0
#define en PORTCbits.RC1

void lcd_cmd(char m);

void delay (int a)
{
int i,j;
for(i=0; i<=a; i++)
for(j=0; j<=i; j++);
}

void lcd init()
{
lcd_cmd(0x01);   //clear screen
lcd_cmd(0x0E);//display on cursor on
lcd_cmd(0x38);   //2 lines 5x7
lcd_cmd(0x80);   //1st line 1st pos
}

void lcd_cmd(char cm)
{
PORTD = cm;
rs=0;
en=1;
delay(100);
en=0;
}

void lcd_cmd(char dt)
{
PORTD = dt
rs=1
en=1;
delay(100);
en=0;
}

void lcd_String(room const char *st)
{
while(*st!='\0')
{
lcd_data(*st++);
}
}

void main()
{
int Adc_val,i;
int arr[4];

//gpio config
//TRISA=0xFF;  make as i/p
TRISC= 0x00;
TRISD = 0x00;

ADCON0 = 0x03;  
ADCON1 = 0x0E;

ADCON2 = 0x8C;

lcd_init();

lcd_string("Acd value");
while(1)
{
lcd_cmd(0xc0);
ADCON0bits.GO==1);
while(1)(ADCON0bits.GO==1);

Adc_Val=ADRESH;
Adc_Val=Adc_Val<<8;
Adc_Val=Adc_Val+ADRESL;

for(i=0; i<4; i++)
{
arr[i] = Adc_Val%10+'0'
Adc_Val=Adc_Val/10;
}






for(i=3; i>=0; i--)
{
lcd_data(arr[i]);
}
}
}


*/