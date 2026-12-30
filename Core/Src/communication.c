#include "communication.h"
#include "usart.h"

volatile uint32_t timer_communication;

static void communication_send(void);

void communication_setup(void)
{

}

void communication_process(void)
{
    if (timer_communication == 0)
    {
        timer_communication = 1000;
        communication_send();
    }
}

static void communication_send(void)
{
    uint32_t start_time = HAL_GetTick();
    static const uint8_t data[] = "Hello World\r\n"; /* static: a ISR le o buffer depois que a funcao retorna */
    HAL_UART_Transmit_DMA(&huart2, data, sizeof(data) - 1);
    uint32_t elapsed_time = HAL_GetTick() - start_time;
    (void)elapsed_time;
}
