/**
 ****************************************************************************************************
 * @file        uart.c
 * @author      
 * @version     V1.0
 * @date        2023-08-26
 * @brief       uart驱动代码
 * @license     
 *****************************************************************************************************/

#include "uart.h"


/**
 * @brief       初始化串口
 * @param       无
 * @retval      无
 */
void uart_init(uint32_t baudrate)
{
    uart_config_t uart_config;
    
    uart_config.baud_rate  = baudrate;
    uart_config.data_bits  = UART_DATA_8_BITS;
    uart_config.parity     = UART_PARITY_DISABLE;
    uart_config.stop_bits  = UART_STOP_BITS_1;
    uart_config.flow_ctrl  = UART_HW_FLOWCTRL_DISABLE;
    uart_config.source_clk = UART_SCLK_APB;
    uart_config.rx_flow_ctrl_thresh = 122;
    uart_param_config(USART_UX, &uart_config);

    uart_set_pin(USART_UX, UART_TX_PIN, UART_RX_PIN, UART_PIN_NO_CHANGE, UART_PIN_NO_CHANGE);    
    uart_driver_install(USART_UX, RX_BUF_SIZE * 2, RX_BUF_SIZE * 2, 20, NULL, 0);
}