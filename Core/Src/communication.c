#include "communication.h"
#include "usart.h"
#include <string.h>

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
    const uint8_t data[] = "Hello World\r\n";
    HAL_UART_Transmit(&huart2, data, strlen((char*)data), 1000);
    uint32_t elapsed_time = HAL_GetTick() - start_time;
    (void)elapsed_time;
}
