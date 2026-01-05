/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define I_20A_ADC3_Pin GPIO_PIN_0
#define I_20A_ADC3_GPIO_Port GPIOC
#define WD1_Pin GPIO_PIN_1
#define WD1_GPIO_Port GPIOC
#define ADC_48V_OUT_Pin GPIO_PIN_2
#define ADC_48V_OUT_GPIO_Port GPIOC
#define I_20A_ADC2_Pin GPIO_PIN_3
#define I_20A_ADC2_GPIO_Port GPIOC
#define I_30A_ADC_Pin GPIO_PIN_1
#define I_30A_ADC_GPIO_Port GPIOA
#define ADC_48V_Battery_Pin GPIO_PIN_2
#define ADC_48V_Battery_GPIO_Port GPIOA
#define I_20A_ADC_Pin GPIO_PIN_3
#define I_20A_ADC_GPIO_Port GPIOA
#define WD2_Pin GPIO_PIN_4
#define WD2_GPIO_Port GPIOA
#define ADC_48V_VIN_Pin GPIO_PIN_5
#define ADC_48V_VIN_GPIO_Port GPIOA
#define I_100A_ADC_Pin GPIO_PIN_6
#define I_100A_ADC_GPIO_Port GPIOA
#define ADC_48V_Z_Pin GPIO_PIN_7
#define ADC_48V_Z_GPIO_Port GPIOA
#define ADC_15V_VIN_Pin GPIO_PIN_4
#define ADC_15V_VIN_GPIO_Port GPIOC
#define ADC_24V_VIN_Pin GPIO_PIN_0
#define ADC_24V_VIN_GPIO_Port GPIOB
#define ADC_12V_VIN_Pin GPIO_PIN_1
#define ADC_12V_VIN_GPIO_Port GPIOB
#define RS485_TX_Pin GPIO_PIN_6
#define RS485_TX_GPIO_Port GPIOB
#define RS485_RX_Pin GPIO_PIN_7
#define RS485_RX_GPIO_Port GPIOB
#define RS485_DIR_Pin GPIO_PIN_8
#define RS485_DIR_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
