/**
 ****************************************************************************************************
 * @file         key.h
 * @author      
 * @version     V1.0
 * @date        2023-08-26
 * @brief       KEY驱动代码
 * @license     
 ****************************************************************************************************/

#ifndef __KEY_H_
#define __KEY_H_

#include "driver/gpio.h"

/* 引脚定义 */
#define  BOOT_GPIO_PIN    GPIO_NUM_0  /* KEY连接的GPIO端口 */

/* IO操作 */
#define BOOT               (gpio_get_level(BOOT_GPIO_PIN))  /* 获取KEY状态 */

/* 按键按下定义 */
#define BOOT_PRESS         (1)  /* BOOT按键按下 */

/* 函数声明 */
void key_init(void);  /* 初始化KEY */
uint8_t key_scan(uint8_t mode);  /* 扫描KEY */


#endif
