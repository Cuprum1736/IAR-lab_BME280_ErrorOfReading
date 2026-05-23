#include <stdint.h>

#define RCC_BASE        0x40023800UL
#define GPIOB_BASE      0x40020400UL

#define RCC_AHB1ENR     (*(volatile uint32_t*)(RCC_BASE + 0x30))
#define GPIOB_ODR       (*(volatile uint32_t*)(GPIOB_BASE + 0x14))

void DelayMs(uint32_t ms) {
    for (uint32_t i = 0; i < ms * 4000; i++) {
        asm("nop");
    }
}

int main(void) {
    // ???????? ???????????? GPIOB
    RCC_AHB1ENR |= (1 << 1);
    
    // PB6 ? PB7 ??? ?????? (??? ???????)
    volatile uint32_t* GPIOB_MODER = (volatile uint32_t*)0x40020400;
    GPIOB_MODER[0] |= ((0x1 << 12) | (0x1 << 14));
    
    while (1) {
        // ?????? PB7 (SDA) - ????????? ????????, ??? ????? ????????
        GPIOB_ODR |= (1 << 7);
        DelayMs(500);
        GPIOB_ODR &= ~(1 << 7);
        DelayMs(500);
    }
}