#include <lpc21xx.h>
#include "uart.h"

void UART0_CONFIG(void)
{
    /* Configure UART0 pins */
    PINSEL0 &= ~0x0000000F;
    PINSEL0 |= 0x00000005;

    /* Enable DLAB */
    U0LCR = 0x83;

    /* Baud rate 9600 for PCLK = 15 MHz */
    U0DLL = 98;
    U0DLM = 0;

    /* 8-bit data, 1 stop bit, no parity */
    U0LCR = 0x03;

    /* Enable and reset FIFO */
    U0FCR = 0x07;
}

void UART0_TX(unsigned char data)
{
    while((U0LSR & 0x20) == 0);

    U0THR = data;
}

unsigned char UART0_RX(void)
{
    while((U0LSR & 0x01) == 0);

    return U0RBR;
}

void UART0_STRING(char *str)
{
    while(*str)
    {
        UART0_TX(*str);
        str++;
    }
}
