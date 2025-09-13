#ifndef _GPIO_H_
#define _GPIO_H_
#include<define.h>
//                                              //Address       Default         Description
typedef struct 
{
    BUNION(CRL, unsigned long,
        MODE_0,                         2,  //      0-1           0                 
        CNF_0 ,                         2,  //      2-3           1
        MODE_1,                         2,  //
        CNF_1 ,                         2,  //
        MODE_2,                         2,  //
        CNF_2 ,                         2,  //
        MODE_3,                         2,  //
        CNF_3 ,                         2,  //
        MODE_4,                         2,  //
        CNF_4 ,                         2,  //
        MODE_5,                         2,  //
        CNF_5 ,                         2,  //
        MODE_6,                         2,  //
        CNF_6 ,                         2,  //
        MODE_7,                         2,  //
        CNF_7 ,                         2   //
        );
    BUNION(CRH, unsigned long,
        MODE_8 , 2,
        CNF_8  , 2,
        MODE_9 , 2,
        CNF_9  , 2,
        MODE_10, 2,
        CNF_10 , 2,
        MODE_11, 2,
        CNF_11 , 2,
        MODE_12, 2,
        CNF_12 , 2,
        MODE_13, 2,
        CNF_13 , 2,
        MODE_14, 2,
        CNF_14 , 2,
        MODE_15, 2,
        CNF_15 , 2
        );
    BUNION(IDR, unsigned long,
        xBITS_B(IDR_, 0, 15, 1),
        _reserved, 16
        );
    BUNION(ODR, unsigned long,
        xBITS_B(ODR_, 0, 15, 1),
        _reserved, 16
        );

    union{
        unsigned long REG;
        xBUNION(BSR, unsigned short, BSR_, 0, 15, 1);
        xBUNION(BR, unsigned short, BRR_, 0, 15, 1);
    } BSRR;
    BUNION(BRR, unsigned long,
        xBITS_B(BRR_, 0, 15, 1),
        _reserved, 16
        );
    BUNION(LCKR, unsigned long,
        xBITS_B(LCK_, 0, 15, 1),
        LOCK, 1,
        _Reserved, 15
        );
} GPIO_TypeDef;

typedef enum {
    GPIO_MODE_INPUT_ANALOG          = (0 << 2) | 0,
    GPIO_MODE_INPUT_FLOAT           = (1 << 2) | 0,
    GPIO_MODE_INPUT_PULL            = (2 << 2) | 0,

    GPIO_MODE_OUTPUT_PP_10MHz       = (0 << 2) | 1,
    GPIO_MODE_OUTPUT_OD_10MHz       = (1 << 2) | 1,
    GPIO_MODE_OUTPUT_AFOD_10MHz     = (2 << 2) | 1,
    GPIO_MODE_OUTPUT_AFPP_10MHz     = (3 << 2) | 1,

    GPIO_MODE_OUTPUT_PP_2MHz        = (0 << 2) | 2,
    GPIO_MODE_OUTPUT_OD_2MHz        = (1 << 2) | 2,
    GPIO_MODE_OUTPUT_AFOD_2MHz      = (2 << 2) | 2,
    GPIO_MODE_OUTPUT_AFPP_2MHz      = (3 << 2) | 2,

    GPIO_MODE_OUTPUT_PP_50MHz       = (0 << 2) | 3,
    GPIO_MODE_OUTPUT_OD_50MHz       = (1 << 2) | 3,
    GPIO_MODE_OUTPUT_AFOD_50MHz     = (2 << 2) | 3,
    GPIO_MODE_OUTPUT_AFPP_50MHz     = (3 << 2) | 3


} GPIO_Mode_TypeDef;

//#pragma location=0x40010800
//__root __no_init volatile GPIO_TypeDef GPIOA;

//#pragma location=0x40010C00
//__root __no_init volatile GPIO_TypeDef GPIOB;

//#pragma location=0x40011000
//__root __no_init volatile GPIO_TypeDef GPIOC;

// extern volatile GPIO_TypeDef GPIOC __attribute__((section(".ARM.__at_0x40011000")));
#define GPIOC   ((GPIO_TypeDef *)0x40011000U)

void GPIO_Mode(volatile GPIO_TypeDef* GPIOx, unsigned int PIN, GPIO_Mode_TypeDef MODE);
#endif