#ifndef ESTADOS_H
#define ESTADOS_H

#include <stdint.h>

typedef enum
{
   APAGADO,
   ROJO,
   AMARILLO,
   VERDE,
   AMARILLO2,

}estado_t;


estado_t f_apagado(uint8_t *segundos, uint8_t comenzar);
estado_t f_rojo(uint8_t *segundos, uint8_t comenzar);
estado_t f_amarillo(uint8_t *segundos, uint8_t comenzar);
estado_t f_verde(uint8_t *segundos, uint8_t comenzar);
estado_t f_amarillo2(uint8_t *segundos, uint8_t comenzar);

void control_SW(uint8_t pulsador_activo());
#endif