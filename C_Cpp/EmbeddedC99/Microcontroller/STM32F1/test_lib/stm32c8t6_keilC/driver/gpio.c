#include<gpio.h>

// volatile GPIO_TypeDef GPIOC __attribute__((section(".ARM.__at_0x40011000")));

void GPIO_Mode(volatile GPIO_TypeDef* GPIOx, unsigned int PIN, GPIO_Mode_TypeDef MODE){
    unsigned int set = 0, reset = 0;
    for(int i = 0; i < 8; i++){
        set <<= 4;
        reset <<= 4;
        if(PIN & 1UL << 15){
            set |= MODE;

        } else{
            reset |= 0x0F;
        }
        PIN <<= 1;
    }
    GPIOx->CRH.REG &= reset;
    GPIOx->CRH.REG |= set;


    set = 0;
    reset = 0;
    for(int i = 0; i < 8; i++){
        set <<= 4;
        reset <<= 4;
        if(PIN & 1UL << 15){
            set |= MODE;

        } else{
            reset |= 0x0F;
        }
        PIN <<= 1;
    }
    GPIOx->CRL.REG &= reset;
    GPIOx->CRL.REG |= set;
}