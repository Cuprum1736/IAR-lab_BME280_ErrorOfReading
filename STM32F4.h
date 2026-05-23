#ifndef STM32F4_H
#define STM32F4_H

#include <stdint.h>

// ??????? ?????? ?????????
#define RCC_BASE_ADDR       0x40023800UL
#define GPIOA_BASE_ADDR     0x40020000UL
#define GPIOB_BASE_ADDR     0x40020400UL
#define I2C1_BASE_ADDR      0x40005400UL
#define USART2_BASE_ADDR    0x40004400UL

// ????????? RCC
typedef struct {
    volatile uint32_t CR;           // 0x00
    volatile uint32_t PLLCFGR;      // 0x04
    volatile uint32_t CFGR;         // 0x08
    volatile uint32_t CIR;          // 0x0C
    volatile uint32_t AHB1RSTR;     // 0x10
    volatile uint32_t AHB2RSTR;     // 0x14
    volatile uint32_t AHB3RSTR;     // 0x18
    volatile uint32_t RESERVED0;
    volatile uint32_t APB1RSTR;     // 0x20
    volatile uint32_t APB2RSTR;     // 0x24
    volatile uint32_t RESERVED1[2];
    volatile uint32_t AHB1ENR;      // 0x30
    volatile uint32_t AHB2ENR;      // 0x34
    volatile uint32_t AHB3ENR;      // 0x38
    volatile uint32_t RESERVED2;
    volatile uint32_t APB1ENR;      // 0x40
    volatile uint32_t APB2ENR;      // 0x44
} RCC_TypeDef;

// ????????? GPIO
typedef struct {
    volatile uint32_t MODER;        // 0x00
    volatile uint32_t OTYPER;       // 0x04
    volatile uint32_t OSPEEDR;      // 0x08
    volatile uint32_t PUPDR;        // 0x0C
    volatile uint32_t IDR;          // 0x10
    volatile uint32_t ODR;          // 0x14
    volatile uint32_t BSRR;         // 0x18
    volatile uint32_t LCKR;         // 0x1C
    volatile uint32_t AFRL;         // 0x20
    volatile uint32_t AFRH;         // 0x24
} GPIO_TypeDef;

// ????????? I2C
typedef struct {
    volatile uint32_t CR1;          // 0x00
    volatile uint32_t CR2;          // 0x04
    volatile uint32_t OAR1;         // 0x08
    volatile uint32_t OAR2;         // 0x0C
    volatile uint32_t DR;           // 0x10
    volatile uint32_t SR1;          // 0x14
    volatile uint32_t SR2;          // 0x18
    volatile uint32_t CCR;          // 0x1C
    volatile uint32_t TRISE;        // 0x20
    volatile uint32_t FLTR;         // 0x24
} I2C_TypeDef;

// ????????? USART
typedef struct {
    volatile uint32_t SR;           // 0x00
    volatile uint32_t DR;           // 0x04
    volatile uint32_t BRR;          // 0x08
    volatile uint32_t CR1;          // 0x0C
    volatile uint32_t CR2;          // 0x10
    volatile uint32_t CR3;          // 0x14
    volatile uint32_t GTPR;         // 0x18
} USART_TypeDef;

// ????????? ?? ?????????
#define RCC          ((RCC_TypeDef*)RCC_BASE_ADDR)
#define GPIOA        ((GPIO_TypeDef*)GPIOA_BASE_ADDR)
#define GPIOB        ((GPIO_TypeDef*)GPIOB_BASE_ADDR)
#define I2C1         ((I2C_TypeDef*)I2C1_BASE_ADDR)
#define USART2       ((USART_TypeDef*)USART2_BASE_ADDR)

// ???? RCC
#define RCC_AHB1ENR_GPIOAEN         (1 << 0)
#define RCC_AHB1ENR_GPIOBEN         (1 << 1)
#define RCC_APB1ENR_I2C1EN          (1 << 21)
#define RCC_APB1ENR_USART2EN        (1 << 17)
#define RCC_APB1RSTR_I2C1RST        (1 << 21)

// ???? I2C
#define I2C_CR1_PE                  (1 << 0)
#define I2C_CR1_START               (1 << 8)
#define I2C_CR1_STOP                (1 << 9)
#define I2C_CR1_ACK                 (1 << 10)

#define I2C_SR1_SB                  (1 << 0)
#define I2C_SR1_ADDR                (1 << 1)
#define I2C_SR1_BTF                 (1 << 2)
#define I2C_SR1_TXE                 (1 << 7)
#define I2C_SR1_RXNE                (1 << 6)

// ???? USART
#define USART_SR_TXE                (1 << 7)
#define USART_CR1_UE                (1 << 13)
#define USART_CR1_TE                (1 << 3)
#define USART_CR1_M                 (1 << 12)
#define USART_CR1_PCE               (1 << 10)
#define USART_CR1_OVER8             (1 << 15)
#define USART_CR2_STOP              (0x3 << 12)

#endif