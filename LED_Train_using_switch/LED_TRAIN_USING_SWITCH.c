// LED Train (Forward+reverse) using switch

#include <reg51.h>   // Header file -->access to 8051 ports (P2, P3, etc.)

#define LED P2       // LED --> entire Port 2 (8 LEDs connected)

sbit SW = P3^0;      // SW --> switch connected to pin P3.0 (input)

bit mode = 0;        // mode --> stores direction
                     // 0 = forward, 1 = reverse

void delay();

void main()
{
    int i;   // used for LED shifting (forward & reverse)

    while(1)   // infinite loop --> program runs continuously
    {
        // --- SWITCH CHECK ---
        if(SW == 0)          // if switch pressed (pull-up --> LOW)
        {
            mode = !mode;    // toggle mode (0->1 --> forward?reverse)

            while(SW == 0);  // wait until switch release
                             // avoids multiple toggles in one press
        }

        // --- MODE DECISION ---
        if(mode == 0)        // if mode = 0 --> FORWARD
        {
            for(i = 0; i < 8; i++)   // loop from P2.0 --> P2.7
            {
                LED = (1 << i);      // turn ON only one LED at a time
                                     // shifting bit --> creates "train"
                delay();             // small delay for visibility
            }
        }
        else                 // if mode = 1 --> REVERSE
        {
            for(i = 7; i >= 0; i--)  // loop from P2.7 --> P2.0
            {
                LED = (1 << i);      // same shifting but reverse direction
                delay();             // delay for visible movement
            }
        }
    }
}


// Delay function --> to slow down LED movement (visible effect)
void delay()
{
    unsigned int i;          // loop variable
    for(i=0; i<30000; i++);  // waste time --> create delay
}