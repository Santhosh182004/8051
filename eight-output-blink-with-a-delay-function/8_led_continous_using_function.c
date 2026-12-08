// 8 LED continously blinking with function using macros

#include<reg51.h>
#define LED P3 // Here this header file is from macros to select all the 8 pins continously from port 3.

void delay();   // function declaration for delay

void main()
{
	LED = 0x00; 
  while(1)    // Here while loop runs continously, so LED blinks continously
	{
		
		LED = 0x00;  // All the leds in port 3 are in off state 
		delay();    // Delay time between off to on state by function calling
		
		LED = 0xFF;  // All the leds in port 3 are in on state
		delay();    // Delay time between on to off state  by function calling
		
	}
}

void delay()   // Function definition or sub function of delay
{
	unsigned int i; // Unsigned used here to gives larger positive range (0 to 65535) --> useful for longer delay
	for(i=0;i<=30000;i++);
}		
		
	
	// IN proteus schematic connecting each resistor with 330ohm value for each led is optional but in real time embedded hardware each resistor is required for each led  
	
	
	
