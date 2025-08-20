/**
 ****************************************************************************************************
 * @file        exit.h
 * @author      
 * @version     V1.0
 * @date        2023-08-26
 * @brief       EXIT驱动代码
 * @license     
 ****************************************************************************************************/

#ifndef __EXIT_H_
#define __EXIT_H_

#include "driver/gpio.h" 

#define BOOT_INT_GPIO_PIN       GPIO_NUM_0
#define EXIT_BOOT               gpio_get_level(BOOT_INT_GPIO_PIN)


void exit_init(void);

#endif //__EXIT_H_
