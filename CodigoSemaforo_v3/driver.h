#ifndef DRIVER_H
#define DRIVER_H

#include <stdint.h>
#define F_CPU 16000000UL

#define LED_PORT PORTA
#define LED_DIR DDRA

#define SW_PIN PIND
#define SW_DIR DDRD

#define SET_BIT(V,bit) ((V) |= (1 << (bit)))
#define CLR_BIT(V,bit) ((V) &=~ (1 << (bit)))
#define SET_BIT(V,bit) ((V) ^= (1 << (bit)))

#define D1 0
#define D2 0
#define D3 0

typedef struct
{
    unsigned char B0:1;
    unsigned char B1:1;
    unsigned char B2:1;
}bit_t;

#define REGBIT(reg,bit)	(((volatile bit_t *)&(reg))->B##bit)

#define LED_DIR_D1 REGBIT(DDRA,0)
#define LED_D1 REGBIT(PORTA,0)

#define LED_D3 REGBIT(PORTA,2)

#define SW REGBIT(PIND,0)


void init(void);

void timer1_init(void);

void led_verde(void);
void led_amarillo(void);
void led_rojo(void);
void leds_apagados(void);

uint8_t timer_get_tick(void);

uint8_t pulsador_activo(void);

#endif