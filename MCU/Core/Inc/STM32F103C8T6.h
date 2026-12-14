/*
#file định nghĩa các thanh ghi trong STM32F103C8T6
STM32F103C8T6
@Description: define register address for stm32f103c8t6
@author: Le Trung Hieu

*/
#ifndef __STM32F103C8T6_H //cau truc chi define 1 lan
#define __STM32F103C8T6_H
#include <stdint.h>

#define FLASH_BASE     0X0800 0000U
#define PREPR_BASE     0X4000 0000U
#define RAM_BASE       0X2000 0000U


//PRIPHERAL BASE
#define ETHERNET_BASE  0X0002 8000U
#define RCC_BASE       0X0002 1000U 
#define DMA2_BASE      0X0002 0400U
#define DMA1_BASE      0X0002 0000U

//RCC STRUCT
typedef struct{
   volatile uint32_t RCC_CR;        //1
   volatile uint32_t RCC_CFGR;      //2
   volatile uint32_t RCC_CIR;       //3
   volatile uint32_t RCC_APB2RSTR;  //4
   volatile uint32_t RCC_APB1RSTR;  //5
   volatile uint32_t RCC_AHBENR;    //6
   volatile uint32_t RCC_APB2ENR;   //7
   volatile uint32_t RCC_APB1ENR;   //8
   volatile uint32_t RCC_BDCR;      //9
   volatile uint32_t RCC_CSR;       //10
   volatile uint32_t RCC_AHBRSTR;   //11
   volatile uint32_t RCC_CFGR2;     //12
}RCC_t;

#define RCC (volatile RCC_t*)(FLASH_BASE+RCC_BASE)
#endif