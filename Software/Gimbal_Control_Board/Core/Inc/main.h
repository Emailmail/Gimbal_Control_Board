/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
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
#include "stm32g0xx_hal.h"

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
#define SLAVE_RX_Pin GPIO_PIN_11
#define SLAVE_RX_GPIO_Port GPIOC
#define LCD_BL_Pin GPIO_PIN_12
#define LCD_BL_GPIO_Port GPIOC
#define KEY_Pin GPIO_PIN_13
#define KEY_GPIO_Port GPIOC
#define OSC32_IN_Pin GPIO_PIN_14
#define OSC32_IN_GPIO_Port GPIOC
#define OSC32_OUT_Pin GPIO_PIN_15
#define OSC32_OUT_GPIO_Port GPIOC
#define OSC_IN_Pin GPIO_PIN_0
#define OSC_IN_GPIO_Port GPIOF
#define OSC_OUT_Pin GPIO_PIN_1
#define OSC_OUT_GPIO_Port GPIOF
#define LED_Pin GPIO_PIN_1
#define LED_GPIO_Port GPIOC
#define SLAVE_TX_Pin GPIO_PIN_0
#define SLAVE_TX_GPIO_Port GPIOA
#define BMI088_SCK_Pin GPIO_PIN_1
#define BMI088_SCK_GPIO_Port GPIOA
#define MOTOR0_TX_Pin GPIO_PIN_2
#define MOTOR0_TX_GPIO_Port GPIOA
#define MOTOR0_RX_Pin GPIO_PIN_3
#define MOTOR0_RX_GPIO_Port GPIOA
#define MOTOR1_TX_Pin GPIO_PIN_5
#define MOTOR1_TX_GPIO_Port GPIOA
#define BMI088_MISO_Pin GPIO_PIN_6
#define BMI088_MISO_GPIO_Port GPIOA
#define BMI088_MOSI_Pin GPIO_PIN_7
#define BMI088_MOSI_GPIO_Port GPIOA
#define MOTOR1_RX_Pin GPIO_PIN_5
#define MOTOR1_RX_GPIO_Port GPIOC
#define UART_TX_Pin GPIO_PIN_9
#define UART_TX_GPIO_Port GPIOA
#define UART_RX_Pin GPIO_PIN_10
#define UART_RX_GPIO_Port GPIOA
#define DEBUG_DIO_Pin GPIO_PIN_13
#define DEBUG_DIO_GPIO_Port GPIOA
#define DEBUG_CLK_Pin GPIO_PIN_14
#define DEBUG_CLK_GPIO_Port GPIOA
#define LCD_NSS_Pin GPIO_PIN_0
#define LCD_NSS_GPIO_Port GPIOD
#define LCD_SCK_Pin GPIO_PIN_1
#define LCD_SCK_GPIO_Port GPIOD
#define LCD_MOSI_Pin GPIO_PIN_4
#define LCD_MOSI_GPIO_Port GPIOD

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
