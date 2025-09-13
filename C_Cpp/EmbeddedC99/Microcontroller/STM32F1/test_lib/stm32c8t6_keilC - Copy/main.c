#include <gpio.h>
#include<rcc.h>
#include<led.h>
#include<button.h>

void SystemInit(){

}
volatile int a = 0;

// volatile RCC_TypeDef RCC __attribute__((section(".ARM.__at_0x40021000")));
#define RCC ((RCC_TypeDef *)0x40021000)
int main(){
    RCC->APB2_ENR.BITS.IOPC = 1;
    GPIO_Mode(GPIOC, (1UL<<13), GPIO_MODE_OUTPUT_PP_10MHz);
    GPIOC->ODR.BITS.ODR_14 = 1;
    GPIO_Mode(GPIOC, (1UL<<14), GPIO_MODE_INPUT_PULL);
		GPIOC->ODR.BITS.ODR_13 = 1;
    // Led_Begin();
    // Led_Blink(255, 10);
    Button_Init();

    while(1){
      Button_Process();
      for(unsigned long i = 0; i<54579;i++);
      // if(Button_Check(BUTTON_STATUS_FALL, 0)){
			// 		GPIOC->ODR.BITS.ODR_13 = a%2;
      //     // a++;
      // }
			//GPIOC->ODR.BITS.ODR_13 = !GPIOC->ODR.BITS.ODR_13;
      // if(Button_Press()){
      //     a++;
      // }
      a = GPIOC->IDR.BITS.IDR_14;
      GPIOC->ODR.BITS.ODR_13 = a;
		}
}