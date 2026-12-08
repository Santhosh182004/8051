// Here the all the pins in the port gets on and off using macros #define LED port_number

#include<reg51.h>
#define LED P1 // Here this header file is from macros to select all the pins from a port 1

void main()
{
	LED = 0X00; // Setting all the LEDs connected in port 1 in off state 
	
	while(1)
	{
		unsigned int i;
		LED = 0X00;
		for(i=0;i<=30000;i++);  // delay by for loop and here 30000 means just here 3-milli second delay only happens here 
		
	LED = 0XFF;	  // Here all the 8 leds gets on and off 
		
	//	LED = 0X11; // Here by this 1st and 5th led gets on and off
		
	//  LED = 0XC3; // Here by this first two leds and last two leds gets on and off
		for(i=0;i<=10000;i++);  // delay by for loop and here 10000 means just here 1-milli second delay only happens here
  }
}