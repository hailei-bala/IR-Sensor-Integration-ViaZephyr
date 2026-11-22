#include <zephyr/kernel.h>
#include <zephyr/device.h>
#include <zephyr/drivers/gpio.h>
#include <zephyr/logging/log.h>

LOG_MODULE_REGISTER(esp32_ir_server, CONFIG_LOG_DEFAULT_LEVEL);

int main(void) {
    printk("Starting ESP32-S3 LM393 IR Sensor Web Server on Zephyr RTOS\n");
    
    while (1) {
        k_msleep(1000);
    }
}