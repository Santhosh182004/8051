// Here Switch with pull up resistor for led blinking
#include<reg51.h>   // Header file for 8051 ? gives access to ports like P2, P3, etc.

sbit LED = P2^5;   // Define LED -> connected to Port 2, Pin 5 (P2.5)
sbit SW  = P2^7;   // Define Switch -> connected to Port 2, Pin 7 (P2.7)

void main()
{
    LED = 0;   // Initially turn OFF LED (assuming active HIGH connection)

    while(1)   // Infinite loop -> MCU keeps checking switch continuously
    {
        if(SW == 1)  
        // Check input from switch pin
        // SW == 1 -> means switch is NOT pressed (because pull-up gives 5V)
        {
            LED = 1;  
            // Turn ON LED
            // Output HIGH (1) is given to P2.5 -> LED glows
        }
        else
        // This block executes when SW == 0
        // SW == 0 ->    means switch is PRESSED (connected to GND)
        {
            LED = 0;  
            // Turn OFF LED
            // Output LOW (0) is given -> LED turns OFF
        }
    }
}

/*
P2.5 --[220ohm–330ohm]-- LED -- GND , but in proteus resitor before led is not necessary but required in real embedded hardware

When switch is not pressed, the input pin gets HIGH (1) due to pull-up resistor.
So condition becomes true and LED is ON.

When switch is pressed, the input pin becomes LOW (0) because it is connected to GND.
So condition becomes false and LED is OFF.

The switch gives input to microcontroller, and microcontroller controls the LED based on program logic.


Press -> 0 -> LED OFF
Release -> 1 -> LED ON
*/
	