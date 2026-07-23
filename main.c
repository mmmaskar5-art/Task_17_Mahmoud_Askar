#define F_CPU 8000000UL
#include <util/delay.h>
#include "DIO.h"

#define RED_LED    0
#define YELLOW_LED 1
#define GREEN_LED  2

#define TENS_EN    0
#define UNITS_EN   1

u8 numbers[10] = {0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F};

void Show_Number(s8 num) {
    u8 tens = num / 10;
    u8 units = num % 10;

    for(u8 i = 0; i < 100; i++) {
        
        DIO_SetPinLow('D', TENS_EN);   
        DIO_SetPinHigh('D', UNITS_EN); 
        DIO_SetPortValue('C', numbers[tens]);
        _delay_ms(5);

        
        DIO_SetPinHigh('D', TENS_EN);  
        DIO_SetPinLow('D', UNITS_EN);  
        DIO_SetPortValue('C', numbers[units]);
        _delay_ms(5);
    }
}

int main(void) {
    
    DIO_SetPinOutput('A', RED_LED);
    DIO_SetPinOutput('A', YELLOW_LED);
    DIO_SetPinOutput('A', GREEN_LED);
    
    DIO_SetPortOutput('C');
    
    DIO_SetPinOutput('D', TENS_EN);
    DIO_SetPinOutput('D', UNITS_EN);

    while(1) {
        
        DIO_SetPinHigh('A', RED_LED);
        DIO_SetPinLow('A', YELLOW_LED);
        DIO_SetPinLow('A', GREEN_LED);
        for(s8 i = 15; i > 0; i--) Show_Number(i);

        
        DIO_SetPinLow('A', RED_LED);
        DIO_SetPinHigh('A', YELLOW_LED);
        DIO_SetPinLow('A', GREEN_LED);
        for(s8 i = 5; i > 0; i--) Show_Number(i);

        
        DIO_SetPinLow('A', RED_LED);
        DIO_SetPinLow('A', YELLOW_LED);
        DIO_SetPinHigh('A', GREEN_LED);
        for(s8 i = 10; i > 0; i--) Show_Number(i);
    }
    return 0;
}