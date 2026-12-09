// 2 Switch ---> 2 LED  (Using 2 pull up resistors)
#include<reg51.h>

sbit LED1 = P2^1;  // Selecting port 2 p2.1 pin(physical pin 22) from mcu 
sbit SW1 = P2^3;   // Selecting port 2 p2.3 pin(physical pin 24) from mcu 

sbit LED2 = P2^5;    // Selecting port 2 p2.5 pin(physical pin 26) from mcu 
sbit SW2 = P2^7;   // Selecting port 2 p2.8 pin(physical pin 28) from mcu 


void main()    
{
	LED1 = 0; // Setting led 1 intially in off state
	LED2 = 0; // Setting led 2 intially to off state
	while(1){
	if(SW1==0)  // pressed
	{
		LED1=1;
	}
	else
	{
		LED1=0;
	} 
	
	if(SW2==0) // pressed
	{
		LED2=1;
	}
	else
	{
		LED2=0;
	}
}
}