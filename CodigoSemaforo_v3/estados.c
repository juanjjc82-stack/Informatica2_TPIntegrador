#include "estados.h"
#include "driver.h"

//Duracion de encendido de las luces (segundos)
#define VERDE_T 1
#define AMARILLO_T 1
#define ROJO_T 1


estado_t f_apagado(uint8_t *segundos,uint8_t comenzar)
{
   if ( comenzar == 1 )
   {
      *segundos = 0;
      return ROJO;
   }
   return APAGADO;
}

estado_t f_rojo(uint8_t *segundos, uint8_t comenzar)
{
   (*segundos)++;
   if( *segundos >= ROJO_T )
   {
      *segundos = 0;
      if ( comenzar == 1 )
      {
         return AMARILLO;
      }
      else
      {
         return APAGADO;
      }
   }
   return ROJO;
}

estado_t f_amarillo(uint8_t *segundos, uint8_t comenzar)
{
   (*segundos)++;
   if(*segundos >= AMARILLO_T)
   {
      *segundos = 0;
      return VERDE;
   }
   return AMARILLO;
}

estado_t f_verde(uint8_t *segundos, uint8_t comenzar)
{
   (*segundos)++;
   if(*segundos >= VERDE_T)
   {
      *segundos = 0;
      return AMARILLO2;
   }
   return VERDE;
}

estado_t f_amarillo2(uint8_t *segundos, uint8_t comenzar)
{
   (*segundos)++;
   if(*segundos >= AMARILLO_T)
   {
      *segundos = 0;
      return ROJO;
   }
   return AMARILLO2;
}
/*
void control_SW (uint8_t pulsador_activo())
{
   if (pulsador_activo() == 1)
   {
      comenzar = 1;
   } else if (pulsador_activo() == 0)
   {
      comenzar = 0;
   }
   
}
*/
