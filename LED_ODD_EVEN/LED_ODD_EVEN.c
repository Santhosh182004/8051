// LED ODD EVEN using one switch     

#include <reg51.h>

#define LED P2        // 8 LEDs on Port 2
sbit SW = P3^0;      // Switch connected to P3.0

bit mode = 0;        // 0 = EVEN, 1 = ODD

void main()
{
    while(1)
    {
        if(SW == 0)          // switch pressed
        {
            mode = !mode;    // toggle

            while(SW == 0);  // wait till release
        }

        if(mode == 0)
            LED = 0x55;   // EVEN pins ON   here 0x55 in binary representation is 55--> 0101 0101 
        else
            LED = 0xAA;   // ODD pin ON    here 0xAA in binary representation is AA--> 1010 1010
    }
}