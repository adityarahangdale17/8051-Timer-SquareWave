#include <reg51.h>

sbit square_out = P1^0;

void timer0_init()
{
    TMOD &= 0xF0;   // Clear lower 4 bits for Timer 0
    TMOD |= 0x02;   // Timer 0 Mode 2 (8-bit auto-reload)
    TH0 = 0xD2;     // Load auto-reload value
    TL0 = 0xD2;     // Initial value
    ET0 = 1;        // Enable Timer 0 interrupt
    EA = 1;         // Enable global interrupt
    TR0 = 1;        // Start Timer 0
}

void timer0_ISR(void) interrupt 1  // Timer 0 interrupt vector
{
    square_out = ~square_out;  // Toggle output pin
}

void main()
{
    square_out = 0;
    timer0_init();

    while(1)
    {
        // Main loop does nothing
    }
}
