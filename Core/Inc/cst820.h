/**
 ** Company: "-----"
 ** Author: Liamachka Feadosi
 ** Created on: 25.01.2026
 **/

#ifndef INC_CST820_H_
#define INC_CST820_H_

/**************************INCLUDES***********************************/
#include "stm32g4xx_hal.h"
/*************************END INCLUDES********************************/

/*************************ENUMERATIONS********************************/

/***********************END ENUMERATIONS******************************/

/***************************STRUCTS***********************************/
typedef struct
{
  uint8_t touched;
  uint16_t x;
  uint16_t y;
} CST820_Touch_t;
/*************************END STRUCTS*********************************/

/**************************DEFINES************************************/
#define CST820_I2C_ADDR  (0x15 << 1)
//------------------------------------------------

/************************END DEFINES**********************************/

/*********************PROTOTYPE FUNCTIONS*****************************/
void CST820_Init(GPIO_TypeDef *RST_Port, uint16_t RST_Pin);
uint8_t CST820_ReadReg(I2C_HandleTypeDef *hi2c, uint8_t reg);
void CST820_ReadTouch(I2C_HandleTypeDef *hi2c, CST820_Touch_t *touch);
/*******************END PROTOTYPE FUNCTIONS***************************/

#endif /* INC_CST820_H_ */
