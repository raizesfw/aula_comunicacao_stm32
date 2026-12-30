#include "communication.h"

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

}