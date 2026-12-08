// LED Train without using for loop 

#include<reg51.h>

#define LED P2

void delay();

void main()
{
    while(1)
    {
        // Forward
        LED = 0x01;  // Here in binary representation 0x01 is 01---> 0000 0001 so the first led in forward direction led blinks
			  delay();  
	
        LED = 0x02;  // Here in binary representation 0x02 is 02---> 0000 0010 so the Second led in forward direction led blinks
			  delay();
			 
        LED = 0x04;  // Here in binary representation 0x02 is 04---> 0000 0100 so the Third led in forward direction led blinks
			  delay();
			
        LED = 0x08;  // Here in binary representation 0x08 is 08---> 0000 1000 so the Fourth led in forward direction led blinks
   			delay();
			
        LED = 0x10;  // Here in binary representation 0x10 is 10---> 0001 0000 so the Fifth led in forward direction led blinks
   			delay();

   			LED = 0x20;  // Here in binary representation 0x20 is 20---> 0020 0000 so the Sixth led in forward direction led blinks
			  delay();
        
			  LED = 0x40;  // Here in binary representation 0x40 is 40 ---> 0100 0000 so the Seventh led in forward direction led blinks
  			delay();
   
     	  LED = 0x80;  // Here in binary representation 0x80 is 80---> 1000 0000 so the Eight led in forward direction led blinks
				delay();

        // Reverse
        LED = 0x80;  // Here in binary representation 0x80 is 80---> 1000 0000 so the Eight led in reverse direction led blinks
				delay();
        LED = 0x40;  // Here in binary representation 0x40 is 40 ---> 0100 0000 so the Seventh led in reverse direction led blinks
				delay();
        LED = 0x20;  // Here in binary representation 0x20 is 20---> 0010 0000 so the Sixth led in reverse direction led blinks
				delay();
        LED = 0x10;  // Here in binary representation 0x10 is 10---> 0001 0000 so the Fifth led in reverse direction led blinks
				delay();
        LED = 0x08;  // Here in binary representation 0x08 is 08---> 0000 1000 so the Fourth led in reverse direction led blinks
				delay();
        LED = 0x04;  // Here in binary representation 0x02 is 04---> 0000 0100 so the Third led in reverse direction led blinks
				delay();
        LED = 0x02;  // Here in binary representation 0x02 is 02---> 0000 0010 so the Second led in reverse direction led blinks
				delay();
        LED = 0x01;  // Here in binary representation 0x01 is 01---> 0000 0001 so the first led in reverse direction led blinks
				delay();
    }
}

void delay()
{
    unsigned int i;
    for(i=0;i<30000;i++);
}