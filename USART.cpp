#include "USART.h"

#define RCC_BASE        0x40023800UL
#define GPIOA_BASE      0x40020000UL
#define USART2_BASE     0x40004400UL

#define RCC             ((volatile uint32_t*)RCC_BASE)
#define GPIOA           ((volatile uint32_t*)GPIOA_BASE)
#define USART2          ((volatile uint32_t*)USART2_BASE)

#define RCC_AHB1ENR     0x30
#define RCC_APB1ENR     0x40

#define GPIO_MODER      0x00
#define GPIO_AFRL       0x20
#define GPIO_OTYPER     0x04
#define GPIO_OSPEEDR    0x08

#define USART_SR        0x00
#define USART_DR        0x04
#define USART_BRR       0x08
#define USART_CR1       0x0C

#define USART_SR_TXE    (1 << 7)
#define USART_CR1_UE    (1 << 13)
#define USART_CR1_TE    (1 << 3)

void USART::Init() {
    RCC[RCC_AHB1ENR / 4] |= (1 << 0);
    RCC[RCC_APB1ENR / 4] |= (1 << 17);
    
    GPIOA[GPIO_MODER / 4] &= ~((0x3 << 4) | (0x3 << 6));
    GPIOA[GPIO_MODER / 4] |= ((0x2 << 4) | (0x2 << 6));
    
    GPIOA[GPIO_AFRL / 4] &= ~((0xF << 8) | (0xF << 12));
    GPIOA[GPIO_AFRL / 4] |= ((0x7 << 8) | (0x7 << 12));
    
    GPIOA[GPIO_OTYPER / 4] &= ~(1 << 2);
    GPIOA[GPIO_OSPEEDR / 4] |= (0x3 << 4);
    
    USART2[USART_CR1 / 4] &= ~USART_CR1_UE;
    USART2[USART_BRR / 4] = (104 << 4) | 3;
    USART2[USART_CR1 / 4] = USART_CR1_TE;
    USART2[USART_CR1 / 4] |= USART_CR1_UE;
}

void USART::Send(const std::string& data) {
    for (char c : data) {
        while (!(USART2[USART_SR / 4] & USART_SR_TXE));
        USART2[USART_DR / 4] = c;
    }
}