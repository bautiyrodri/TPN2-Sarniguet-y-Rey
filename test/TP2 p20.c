/* Diseñar una solución programable de manera tal que las salidas A0 y A1 se activen si
B0 está activo, las salidas A2 y A3 se activen si B1 está activo, las salidas A4 y A5 se activen
si B2 está activo, las salidas A6 y A7 se activen si B3 está activo.
*/ 
 
#include "stm32f103xb.h"
int main(void){
    RCC->APB2ENR|=RCC_APB2ENR_IOPAEN|RCC_APB2ENR_IOPBEN;
    GPIOA->CRL=0X11111111;
    GPIOA->CRH=0X11111111;
    GPIOB->CRL=0X44444444;
    GPIOB->CRH=0X44444444;
    int B0=0,B1=1,B2=2,B3=3;
    
while(1){
    
    int estB0 = GPIOB -> IDR&(1<<B0);
    int estB1 = GPIOB -> IDR&(1<<B1);
    int estB2 = GPIOB -> IDR&(1<<B2);
    int estB3 = GPIOB -> IDR&(1<<B3);
        if(estB0==1){
            for(int i=0;i<8;i++){
                if(i<2){ GPIOA->BSRR|=(1<<(i));
            }else{ GPIOA->BSRR|=(1<<(i+16));
            }
        }
    }
            if(B1==1){
            for(int i=0;i<8;i++){
                if(i>1&&i<4){ GPIOA->BSRR|=(1<<(i));
                    }else{ GPIOA->BSRR|=(1<<(i+16));
                }
             }
            }
            if(B2==1){
            for(int i=0;i<8;i++){
                if(i>3&&i<6){ GPIOA->BSRR|=(1<<(i));
                    }else{ GPIOA->BSRR|=(1<<(i+16));
                }
             }
            }
                         
            if(B3==1){
            for(int i=0;i<8;i++){
                if(i>5){ GPIOA->BSRR|=(1<<(i));
                    }else{ GPIOA->BSRR|=(1<<(i+16));
                }
             }
            }
    

return 0;

   }
}