#include <stdio.h>
#include "esp_chip_info.h" /*Libreria con la informacion del chip*/

void app_main(void)
{

    esp_chip_info_t chip_info;

    esp_chip_info(&chip_info);


    printf("Hola Mundo\n");

    printf("Este es un chip %s y tiene %d cores\n",
    CONFIG_IDF_TARGET,
    chip_info.cores

    );
}
