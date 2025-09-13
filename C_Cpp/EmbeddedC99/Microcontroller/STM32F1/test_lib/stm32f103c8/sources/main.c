#include<gpio.h>
#include<rcc.h>
#include<led.h>




#pragma location=0x40021000
__root __no_init RCC_TypeDef RCC;

// void main(){
//     RCC.APB2_ENR.BITS.IOPC = 1;
//     GPIO_Mode(&GPIOC, (1UL<<13), GPIO_MODE_OUTPUT_PP_10MHz);
//     GPIO_Mode(&GPIOC, (1UL<<14), GPIO_MODE_OUTPUT_PP_10MHz);
//     while(1){
//         GPIOC.ODR.REG = ~GPIOC.ODR.REG;
//         // GPIOC.ODR.BITS.ODR_13 = !GPIOC.ODR.BITS.ODR_13;
//         // GPIOC.ODR.BITS.ODR_14 = !GPIOC.ODR.BITS.ODR_14;
//         for(unsigned long i = 0; i<1000000;i++);
//         // Infinite loop
//     }
// }

void main(){
    RCC.APB2_ENR.BITS.IOPC = 1;
    GPIO_Mode(&GPIOC, (1UL<<13), GPIO_MODE_OUTPUT_PP_10MHz);
    Led_Begin();
    Led_Blink(5, 10);
    while(1){
        Led_Process((void*)0);
        for(unsigned long i = 0; i<22894;i++);
    }
}