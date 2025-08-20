/**
 ****************************************************************************************************
 * @file        exit.c
 * @author      
 * @version     V1.0
 * @date        2023-08-26
 * @brief       exit驱动代码
 * @license     
 *****************************************************************************************************/
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "exit.h"
#include "led.h"

/**
 * @brief  外部中断服务函数
 * @param  arg: 中断引脚号
 * @note   IRAM_ATTR：这里的IRAM_ATTR属性用于将中断服务函数放在IRAM中，以提高中断响应速度。
 * @return 无
 */
static void IRAM_ATTR exit_gpio_isr_handler(void* arg)
{
    uint32_t gpio_num = (uint32_t)arg;

    if (gpio_num == BOOT_INT_GPIO_PIN) {
        LED_TOGGLE();
    }
}

/** 
 * @brief  外部中断初始化程序
 * @param  无
 * @retval 无
 */
void exit_init(void)
{
    gpio_config_t gpio_init_struct;

    /* 配置BOOT_INT_GPIO_PIN为下降沿触发模式 */
    gpio_init_struct.mode = GPIO_MODE_INPUT;
    gpio_init_struct.pull_up_en = GPIO_PULLUP_ENABLE;
    gpio_init_struct.pull_down_en = GPIO_PULLDOWN_DISABLE;
    gpio_init_struct.intr_type = GPIO_INTR_NEGEDGE;
    gpio_init_struct.pin_bit_mask = (1ULL << BOOT_INT_GPIO_PIN);
    gpio_config(&gpio_init_struct);

    /* 配置中断服务函数 */
    gpio_install_isr_service(ESP_INTR_FLAG_EDGE);
    gpio_isr_handler_add(BOOT_INT_GPIO_PIN, exit_gpio_isr_handler, (void*)BOOT_INT_GPIO_PIN);

    /* 使能中断 */
    gpio_intr_enable(BOOT_INT_GPIO_PIN);
}
