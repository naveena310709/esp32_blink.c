#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "esp_log.h"

static const char *TAG = "ESP32_BLINK";

// Most ESP32 DevKit boards have an onboard LED on GPIO 2
#define BLINK_GPIO GPIO_NUM_2

void app_main(void) {
    ESP_LOGI(TAG, "Starting ESP32 LED Blink Example...");
    gpio_reset_pin(BLINK_GPIO);
    gpio_set_direction(BLINK_GPIO, GPIO_MODE_OUTPUT);

    int led_state = 0;

    while (1) {
        led_state = !led_state;
        gpio_set_level(BLINK_GPIO, led_state);
        ESP_LOGI(TAG, "LED State: %s", led_state ? "ON" : "OFF");
        vTaskDelay(pdMS_TO_TICKS(1000)); // Toggle every 1 second
    }
}
