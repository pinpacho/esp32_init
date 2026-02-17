#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"


TaskHandle_t taskHandle1 = NULL ;

void task1(void *args){
    int count = 0;
    while(1){
        count ++;
        printf("Task 1 count:%d \n",count);
        if (count >5){
            vTaskDelete(NULL);
        }
    }
}

void app_main(void)
{
    xTaskCreate(task1,"task1",4096,NULL,10,&taskHandle1)/*Designa la memoria a la tarea que se va usar*/;

}
