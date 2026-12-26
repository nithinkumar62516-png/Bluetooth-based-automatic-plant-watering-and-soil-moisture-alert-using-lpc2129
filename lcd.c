#include <lpc21xx.h>
#include "lcd.h"
#include "delay.h"

void LCD_INITIALIZATION(void)
{
    IODIR0 |= LCD_D | RS | E;

    IOCLR0 = LCD_D | RS | E;

    delay_milliseconds(20);

    LCD_COMMAND(0x38);  // 8-bit, 2-line, 5x7
    LCD_COMMAND(0x0C);  // Display ON, cursor OFF
    LCD_COMMAND(0x06);  // Auto increment
    LCD_COMMAND(0x01);  // Clear display

    delay_milliseconds(5);
}

void LCD_COMMAND(unsigned char cmd)
{
    IOCLR0 = LCD_D;
    IOSET0 = ((unsigned int)cmd << 14);

    IOCLR0 = RS;
    IOSET0 = E;

    delay_milliseconds(1);

    IOCLR0 = E;

    delay_milliseconds(1);
}

void LCD_DATA(unsigned char data)
{
    IOCLR0 = LCD_D;
    IOSET0 = ((unsigned int)data << 14);

    IOSET0 = RS;
    IOSET0 = E;

    delay_milliseconds(1);

    IOCLR0 = E;

    delay_milliseconds(1);
}

void LCD_STR(unsigned char *s)
{
    while(*s)
    {
        LCD_DATA(*s);
        s++;
    }
}