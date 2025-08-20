/**
 ****************************************************************************************************
 * @file        uart.h
 * @author      
 * @version     V1.0
 * @date        2023-08-26
 * @brief       uart驱动代码
 * @license     
 ****************************************************************************************************/

#ifndef __UART_H_
#define __UART_H_

#include "driver/gpio.h"
#include "driver/uart.h"

#define USART_UX                  UART_NUM_0    
#define UART_TX_PIN               GPIO_NUM_43
#define UART_RX_PIN               GPIO_NUM_44

#define RX_BUF_SIZE               (1024)

void uart_init(uint32_t baudrate);

#endif
