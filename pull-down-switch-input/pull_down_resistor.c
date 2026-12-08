// Pull down resistor 

#include<reg51.h>
sbit LED = P2^5;
sbit SW = P2^7;

void main()
{
	LED = 0;  //Initially off
	while(1)
	{
		if(SW==1)  // here SW==1 means switch pressed(pull-down)	 
		{
			LED =1;  // LED goes on state 
		}
		else   // Here SW==0 in else block switch not pressed
		{
			LED =0;  // LED off
		}
	}
}
		
	
	