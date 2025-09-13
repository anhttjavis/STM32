#include<led.h>
#include<config.h>
__no_init Led_TypeDef Led;

void Led_Begin(){
    Led.isOn = 0;
    Led.Times = 0;
    Led.EdgeTime = 0;
    Led.EdgeCnt = 0;
    CFG_LED(0);
}

void Led_Process(void(*FinishFunction)()){
    if(Led.Times){
        if(Led.EdgeCnt++ >= Led.EdgeTime){
            Led.EdgeCnt = 0;
            Led.isOn = !Led.isOn;
            CFG_LED(Led.isOn);

            if(Led.Times != 255){
                if(!--Led.Times && FinishFunction){
                    FinishFunction();
                }
            }
        }
    }
}

void Led_Blink(unsigned char Times, unsigned char EdgeTime){
    Led.isOn = 0;
    CFG_LED(0);
    Led.EdgeCnt = 0x0FE;
    Led.EdgeTime = EdgeTime;
    Led.Times = Times *2;
}