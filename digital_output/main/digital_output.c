#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define LED_PIN 14 //Revisar pines de la tarjeta que usas
#define BLINK_TIME 1000


void app_main(void)
{
    int led_state = 0;
    gpio_reset_pin(LED_PIN); //Configure para usar el pin
    gpio_set_direction(LED_PIN , GPIO_MODE_OUTPUT);//Indicar si es entrada o salida
    
    while (1)
    {
        gpio_set_level(LED_PIN,led_state);
        led_state =! led_state;
        if (led_state == 1)
        {
            printf("Led Apagado \n");
        }
        else printf("Led Encendido\n");
        
        vTaskDelay(BLINK_TIME /portTICK_PERIOD_MS); //Define la espera de la Tarea
    } 


}
