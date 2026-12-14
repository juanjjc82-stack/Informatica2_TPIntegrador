#include <stdint.h>

#include "driver.h"
#include "estados.h"

int main(void)
{
   estado_t estado = APAGADO;
   estado_t estado_anterior = APAGADO;

   uint8_t segundos = 0;
   uint8_t comenzar = 0;

   init();
   timer1_init();
   
   leds_apagados();
   
   while (1)
   {
      comenzar = pulsador_activo();
      
      if (timer_get_tick())
      {
      estado_anterior = estado;
         switch (estado)
         {
            case APAGADO:
            estado = f_apagado(&segundos, comenzar);
            break;
            
            case ROJO:
            estado = f_rojo(&segundos, comenzar);
            break;
            
            case AMARILLO:
            estado = f_amarillo(&segundos, comenzar);
            break;
            
            case VERDE:
            estado = f_verde(&segundos, comenzar);
            break;
            
            case AMARILLO2:
            estado = f_amarillo2(&segundos, comenzar);
            break;
         }

         if (estado != estado_anterior)
         {
            switch (estado)
            {
               case APAGADO:
               leds_apagados();
               break;
               
               case ROJO:
               led_rojo();
               break;
               
               case AMARILLO:
               case AMARILLO2:
               led_amarillo();
               break;
               
               case VERDE:
               led_verde();
               break;
            
            }
         }
         
      }
   }
   return 0;
}
