#include <msp430.h> 


/**
 * main.c
 */
int main(void)
{
	WDTCTL = WDTPW | WDTHOLD;	// stop watchdog timer
	// Hola mundo, esta es una prueba
	P1DIR |= BIT0; // Set bit 0 as output
	PIOUT |= BIT0; // Bit0 to HIGH
	return 0;
}
