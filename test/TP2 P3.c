// Diseñar una solución programable de manera
 //tal que en el Puerto A se visualice el complemento a 2 del Puerto B. 

#include "stm32f103xb.h"
int main(void){
    RCC->APB2ENR|=RCC_APB2ENR_IOPAEN|RCC_APB2ENR_IOPBEN;
    GPIOA->CRL=0X11111111;
    GPIOA->CRH=0X11111111;
    GPIOB->CRL=0X44444444;
    GPIOB->CRH=0X44444444;

while(1){
    uint16_t estPB = GPIOB -> IDR;
    GPIOA-> BSRR = (~(estPB))+1;
}
return 0;


}