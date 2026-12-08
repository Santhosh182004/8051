// Single LED ON/OFF in port2 5th pin 

#include<reg51.h>  // Here reg51.h is the header file to access the special function registers----> P0,P1,P2,P3 and bit defintions---> sbit
sbit LED = P2^5;   // Here by using sbit  to select the 5th bit pin from the port2 for on and off 

void main()
{
	LED=0;  // Here setting led as 0 for off state
	while(1)
	{
		unsigned int i; // Unsigned is used because MCU operates on positive values (like memory addresses and ports), and it gives the maximum positive storage range.
		LED = 0;               //  Initially LED in off state
		for(i=0; i<=30000; i++); // Delay time between off and on
		LED = 1;                 // After delay the led gets on
		for(i=0; i<=30000; i++); // Delay time between the on and off
	}
}
	