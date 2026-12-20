#include <stdio.h>
#include "pico/stdlib.h"
#include "pico/util/queue.h"
#include "hardware/clocks.h"
#include "hardware/irq.h"
#include "../src/can2040.h"

#define CAN_RX_PIN  15
#define CAN_TX_PIN  -1
#define CAN_BITRATE 500000
#define LED_PIN     25

static struct can2040 canbus;
static queue_t rx_queue;

// Called whenever a valid CAN message is received
static void can_callback(struct can2040 *cd,
                         uint32_t notify,
                         struct can2040_msg *msg)
{
    if (notify == CAN2040_NOTIFY_RX)
    {
        queue_try_add(&rx_queue, msg);
    }
}

// CAN interrupt handler
static void can_irq_handler(void)
{
    can2040_pio_irq_handler(&canbus);
}

int main(void)
{
    stdio_init_all();

    // Configure onboard LED
    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);
    gpio_put(LED_PIN, 0);

    // Buffer received CAN messages
    queue_init(&rx_queue,
               sizeof(struct can2040_msg), 128);

    // Initialize CAN controller
    can2040_setup(&canbus, 0);
    can2040_callback_config(&canbus, can_callback);

    irq_set_exclusive_handler(
        PIO0_IRQ_0, can_irq_handler);

    irq_set_priority(PIO0_IRQ_0, 0);
    irq_set_enabled(PIO0_IRQ_0, true);

    // Start CAN in receive-only mode
    can2040_start(&canbus,
                  clock_get_hz(clk_sys),
                  CAN_BITRATE,
                  CAN_RX_PIN,
                  CAN_TX_PIN);

    printf("RP2040 CAN Receiver Started\n");

    struct can2040_msg msg;
    uint64_t last_rx = 0;

    while (true)
    {
        if (queue_try_remove(&rx_queue, &msg))
        {
            last_rx = time_us_64();
            gpio_put(LED_PIN, 1);

            // Print CAN message ID
            printf("ID: 0x%lX | DLC: %lu | DATA: ",
                   (unsigned long)(msg.id & 0x1FFFFFFF),
                   (unsigned long)msg.dlc);

            // Print message data
            if (!(msg.id & CAN2040_ID_RTR))
            {
                for (int i = 0;
                     i < msg.dlc && i < 8; i++)
                {
                    printf("%02X ", msg.data[i]);
                }
            }

            printf("\n");
        }

        // Turn LED off after 100ms without messages
        if (time_us_64() - last_rx > 100000)
        {
            gpio_put(LED_PIN, 0);
        }

        tight_loop_contents();
    }
}
