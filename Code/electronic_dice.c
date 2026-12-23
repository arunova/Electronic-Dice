
#include <xc.h>

//================ Configuration Bits =================
#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = ON
#pragma config BOREN = ON
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

//================ Crystal Frequency ==================
#define _XTAL_FREQ 16000000

//-----------------------------------------------------

void displayDice(unsigned char num)
{
    switch(num)
    {
        case 1:
            PORTD = 0b00000100;  // Center
            break;

        case 2:
            PORTD = 0b01000001;  // Top Left + Bottom Right
            break;

        case 3:
            PORTD = 0b01000101;  // Top Left + Center + Bottom Right
            break;

        case 4:
            PORTD = 0b01100011;  // Four Corners
            break;

        case 5:
            PORTD = 0b01100111;  // Four Corners + Center
            break;

        case 6:
            PORTD = 0b01111011;  // All except Center
            break;

        default:
            PORTD = 0x00;
            break;
    }
}

void main(void)
{
    unsigned char dice;

    // Configure PORTD as output
    TRISD = 0x00;
    PORTD = 0x00;

    // Configure RB0 as input
    TRISB0 = 1;

    // Configure Timer0
    // Prescaler = 1:256 assigned to Timer0
    OPTION_REG = 0b00000111;

    // Start Timer0
    TMR0 = 0;

    while(1)
    {
        // Check for button press
        if(RB0 == 0)
        {
            // Button debounce
            __delay_ms(20);

            if(RB0 == 0)
            {
                // Generate number from 1 to 6
                dice = (TMR0 % 6) + 1;

                // Display result
                displayDice(dice);

                // Wait until button is released
                while(RB0 == 0);

                // Button debounce
                __delay_ms(20);
            }
        }
    }
}
