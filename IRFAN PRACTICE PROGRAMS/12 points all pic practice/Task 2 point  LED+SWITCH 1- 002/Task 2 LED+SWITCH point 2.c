#include<p18f4580.h>

#define Led PORTCbits.RC3
#define SW PORTBbits.RB0


void main()
{
TRISCbits.RC3 = 0;
TRISBbits.RB0 = 1;

while(1)

{
if(SW ==1)
{
Led = 1;
}

else
{
Led = 0;




}
}

}
