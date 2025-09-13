#ifndef _LED_H_
#define _LED_H_



typedef struct 
{
    unsigned char isOn;
    unsigned char Times;
    unsigned char EdgeTime;
    unsigned char EdgeCnt;
} Led_TypeDef;

void Led_Begin();
void Led_Process(void(*FinishFunction)());
void Led_Blink(unsigned char Times, unsigned char EdgeTime);

#endif