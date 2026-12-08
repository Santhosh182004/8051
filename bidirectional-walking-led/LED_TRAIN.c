// LED Train Pattern (Forward + Reverse)  

#include<reg51.h>

#define LED P2   // here this header file from macros to use all pins in port 2

void delay();
  
void main()
{
	  int i;   //declare once (signed works for both forward & reverse)
    while(1)
    {

        // Forward
        for(i = 0; i < 8; i++)
        {
            LED = (1 << i);   //  Shift left  and here each time a led gets on when each bit moves towards left
            delay();
        }

		//		int i;  // Signed int can takes both positive and negative range so, it is suitable for reverse due to (i-1) logic in reversing loop   
				
        // Reverse
        for( i = 7; i >= 0; i--)
        {
            LED = (1 << i);   // Shift right and here each time a led gets on when each bit moves towards right
            delay();

            if(i == 0) break; // avoid infinite loop means if it reaches the last led means it breaks and stop the loop
        }
    }
}

void delay()
{
    unsigned int i;
    for(i=0;i<=30000;i++);
}