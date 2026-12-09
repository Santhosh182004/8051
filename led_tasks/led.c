// Single LED on/off in port 3 7th pin using function
#include<reg51.h>  // here this header file to access the special function registers: P0,P1,P2,P3 and bit definitions: sbit
sbit LED = P3^7;   // Here set bit used to select Pin 7 from port 3 for led on and off operation

void delay();  // fucntion decalartion  for delay

void main()
{
	LED = 0;
	while(1)    // Here while loops runs continuously
	{
		LED = 0;
		delay();   // Function calling of delay function after off to on
		LED = 1;
		delay();    // Function calling of delay function after on to off
	}	
}	

void delay()      // Function definition for delay
{
	unsigned int i;//Unsigned is used unsigned to gives larger positive range (0 to 65535)--> useful for longer delay range
	for(i=0;i<=50000;i++);  // delaying time by for loop
}