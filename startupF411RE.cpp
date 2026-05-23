#include <stdint.h>

// ??????? ??????????
extern int main(void);
extern void __iar_program_start(void);

// ?????????? ?? ?????????
void Default_Handler(void) {
    while(1);
}

// ?????? ??????????
__attribute__ ((section(".intvec")))
void (* const vectors[])(void) = {
    __iar_program_start,     // ????????? ?? ???? ????? ?????????? ????????
    __iar_program_start,     // Reset handler
    Default_Handler,         // NMI
    Default_Handler,         // HardFault
    Default_Handler,         // MemManage
    Default_Handler,         // BusFault
    Default_Handler,         // UsageFault
    Default_Handler,         // Reserved
    Default_Handler,         // Reserved
    Default_Handler,         // Reserved
    Default_Handler,         // Reserved
    Default_Handler,         // SVC
    Default_Handler,         // DebugMon
    Default_Handler,         // Reserved
    Default_Handler,         // PendSV
    Default_Handler,         // SysTick
};

// Reset handler
void Reset_Handler(void) {
    __iar_program_start();
}