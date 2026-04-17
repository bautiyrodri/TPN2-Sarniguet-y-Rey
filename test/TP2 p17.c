#include "stm32f103xb.h"
int main(void){
    RCC->APB2ENR|=RCC_APB2ENR_IOPAEN|RCC_APB2ENR_IOPBEN;
    GPIOA->CRL=0X11111111;
    GPIOA->CRH=0X11111111;
    GPIOB->CRL=0X44444444;
    GPIOB->CRH=0X44444444;
    int B0=0;
while(1){
    int estB0 = GPIOB -> IDR&(1<<B0);
        if(estB0==0){
            for(int i=0;i<8;i++){
                if(i%2) GPIOA-> BSRR|=(1<<(i));
                    else    GPIOA-> BSRR|=(1<<(i+16));
            }
        }
}
return 0;


}