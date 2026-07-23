#include "DIO.h"


void DIO_SetPinOutput(u8 port, u8 pin) {
    if(port == 'A') SET_BIT(DDRA, pin);
    else if(port == 'C') SET_BIT(DDRC, pin);
    else if(port == 'D') SET_BIT(DDRD, pin);
}


void DIO_SetPinHigh(u8 port, u8 pin) {
    if(port == 'A') SET_BIT(PORTA, pin);
    else if(port == 'C') SET_BIT(PORTC, pin);
    else if(port == 'D') SET_BIT(PORTD, pin);
}


void DIO_SetPinLow(u8 port, u8 pin) {
    if(port == 'A') CLR_BIT(PORTA, pin);
    else if(port == 'C') CLR_BIT(PORTC, pin);
    else if(port == 'D') CLR_BIT(PORTD, pin);
}


void DIO_SetPortOutput(u8 port) {
    if(port == 'A') DDRA = 0xFF;
    else if(port == 'C') DDRC = 0xFF;
    else if(port == 'D') DDRD = 0xFF;
}


void DIO_SetPortValue(u8 port, u8 value) {
    if(port == 'A') PORTA = value;
    else if(port == 'C') PORTC = value;
    else if(port == 'D') PORTD = value;
}