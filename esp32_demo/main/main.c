#include <stdio.h>
#include <string.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "nvs_flash.h"
#include "led.h"
#include "key.h"
#include "exit.h"
#include "uart.h"

/**
 * @brief       程序入口
 * @param       无
 * @retval      无
 */
void app_main(void)
{
    esp_err_t ret;
    uint8_t len = 0;
    uint32_t times = 0;
    unsigned char data[RX_BUF_SIZE] = {0};
    
    ret = nvs_flash_init(); /* 初始化NVS */

    if (ret == ESP_ERR_NVS_NO_FREE_PAGES 
     || ret == ESP_ERR_NVS_NEW_VERSION_FOUND)
    {
        ESP_ERROR_CHECK(nvs_flash_erase());
        ret = nvs_flash_init();
    }

    led_init();             /* 初始化LED */
    //key_init();             /* KEY初始化 */
    //exit_init();            /* 初始化外部中断 */  
    uart_init(115200);      /* 初始化UART */

    while(1)
    {
        uart_get_buffered_data_len(USART_UX, (size_t*)&len);

        if (len > 0){
            memset(data, 0, RX_BUF_SIZE);
            printf("\n你发的消息是：\n");
            uart_read_bytes(USART_UX, data, len, 100);
            uart_write_bytes(USART_UX, (const char*)data, strlen((const char*)data));
        }
        else {
            times++;

            if (times % 5000 == 0){
                printf("\n 正点原子 ATK-DNESP32-S3 开发板 串口实验\n");
                printf("正点原子@ALIENTEK\n\n\n");
            }

            if (times % 200 == 0){
                printf("请输入数据，以回车键结束\n");
            }

            if (times % 30 == 0){
                LED_TOGGLE();
            }

            vTaskDelay(10);   /* 延时10ms */
        }
    }
}
