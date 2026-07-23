#ifndef DIO_H
#define DIO_H


typedef unsigned char u8;
typedef signed char s8;


#define SET_BIT(REG, BIT)  (REG |= (1 << BIT))
#define CLR_BIT(REG, BIT)  (REG &= ~(1 << BIT))


#define PORTA *((volatile u8*)0x3B)
#define DDRA  *((volatile u8*)0x3A)

#define PORTC *((volatile u8*)0x35)
#define DDRC  *((volatile u8*)0x34)

#define PORTD *((volatile u8*)0x32)
#define DDRD  *((volatile u8*)0x31)


void DIO_SetPinOutput(u8 port, u8 pin);
void DIO_SetPinHigh(u8 port, u8 pin);
void DIO_SetPinLow(u8 port, u8 pin);
void DIO_SetPortOutput(u8 port);
void DIO_SetPortValue(u8 port, u8 value);

#endif