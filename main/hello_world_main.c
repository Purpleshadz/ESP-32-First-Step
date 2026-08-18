#include <stdio.h>
#include "driver/gpio.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#define BLINK_GPIO GPIO_NUM_2



void app_main(void)
{
    gpio_reset_pin(BLINK_GPIO);
    gpio_set_direction(BLINK_GPIO, GPIO_MODE_OUTPUT);

    printf("Hello, World!\n");

    int led_on = 0;

    while (1) {
        led_on = !led_on;
        gpio_set_level(BLINK_GPIO, led_on);
        vTaskDelay(1000 / portTICK_PERIOD_MS);
    }
}
