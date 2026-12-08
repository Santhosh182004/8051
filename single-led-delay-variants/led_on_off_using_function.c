

#include<reg51.h>
sbit LED =  P2^3;

void delay();    // Function declaration

void main()
{
	LED = 0;
	
	while(1)
	{
		LED = 0;
		delay();
		LED = 1;
		delay();
	}
}

void delay()
{
	unsigned int i;
	for( i=0;i<=30000;i++);
}	
	
	