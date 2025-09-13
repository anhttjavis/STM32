#ifndef _CONFIG_H_
#define _CONFIG_H_

#include<gpio.h>

#define CFG_LED(value) GPIOC->ODR.BITS.ODR_13 = !(value) 

// Button

#define READ_BUTTON() (GPIOC->IDR.BITS.IDR_14)
#endif