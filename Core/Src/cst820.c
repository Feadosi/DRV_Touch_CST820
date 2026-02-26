/**
 ** Company: "-----"
 ** Author: Liamachka Feadosi
 ** Created on: 25.01.2026
 **/

/***************************Includes**********************************/
#include "cst820.h"
/*************************End Includes********************************/

/**************************Variables**********************************/
/*---------------Extern-------------------*/

/*-------------End Extern-----------------*/

/*---------------General------------------*/

/*-------------End General----------------*/
/************************End Variables********************************/

/**************************Functions**********************************/
void CST820_Init(GPIO_TypeDef *RST_Port, uint16_t RST_Pin)
{
    // Аппаратный reset
    HAL_GPIO_WritePin(RST_Port, RST_Pin, GPIO_PIN_RESET);
    HAL_Delay(10);
    HAL_GPIO_WritePin(RST_Port, RST_Pin, GPIO_PIN_SET);
    HAL_Delay(50);
}



uint8_t CST820_ReadReg(I2C_HandleTypeDef *hi2c, uint8_t reg)
{
    uint8_t data;
    HAL_I2C_Mem_Read(hi2c, CST820_I2C_ADDR, reg, I2C_MEMADD_SIZE_8BIT, &data, 1, HAL_MAX_DELAY);
    return data;
}

void CST820_ReadTouch(I2C_HandleTypeDef *hi2c, CST820_Touch_t *touch)
{
    uint8_t buf[5];

    HAL_I2C_Mem_Read(hi2c, CST820_I2C_ADDR, 0x02, I2C_MEMADD_SIZE_8BIT, buf, 5, HAL_MAX_DELAY);

    touch->touched = buf[0] & 0x01;

    if (touch->touched)
    {
        touch->x = ((buf[1] & 0x0F) << 8) | buf[2];
        touch->y = ((buf[3] & 0x0F) << 8) | buf[4];
    }
}

/************************End Functions********************************/
