// Toggle is a logic where the output changes its state (ON/OFF) every time the switch is pressed, and the state is maintained until the next press.
// LED Toggle

/*
Press --> LED ON  
Release --> no change  
Press again --> LED OFF  
Release --> no change

*/

#include<reg51.h>

sbit LED = P2^5;   // LED connected to P2.5
sbit SW  = P2^7;   // Switch connected to P2.7 (pull-up)

bit state = 0;     // Stores LED state (0 = OFF, 1 = ON)

void main()
{
    LED = 0;       // Initially LED OFF

    while(1)
    {
        if(SW == 0)        // Switch pressed (LOW)
        {
            state = !state;  // Toggle state
            LED = state;     // Update LED

            while(SW == 0);  // Wait until switch released or simply we can say "Wait until finger removed from button"
        }
    }
}