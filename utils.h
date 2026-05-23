#ifndef UTILS_H
#define UTILS_H

#include <stdint.h>

static inline void DelayMs(uint32_t ms) {
    for (uint32_t i = 0; i < ms * 4000; i++) {
        asm("nop");
    }
}

#endif