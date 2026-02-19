#include <stdio.h>
#include <stdlib.h>     // rand() e srand()
#include <time.h>       // time()
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main(void)
{
  gpio_set_direction(2,GPIO_MODE_OUTPUT);
  
    // Inicializa a semente do gerador
    srand((unsigned int) time(NULL));

    while (1)
    {
        // Intervalo desejado
        int min =0;
        int max = 40;

        // Fórmula para intervalo personalizado
        int numero = (rand() % (max - min + 1)) + min;

        printf("Número aleatório entre 0 e 40: %d\n", numero);


if (numero < 40 ) {
  printf("ATENÇÃO!\n");
 gpio_set_level(2,0);
}
  else gpio_set_level(2,1);
  

        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}