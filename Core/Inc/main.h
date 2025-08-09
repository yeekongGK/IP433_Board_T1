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

#include "stm32wl3x_ll_i2c.h"
#include "stm32wl3x_ll_lpuart.h"
#include "stm32wl3x_ll_rcc.h"
#include "stm32wl3x_ll_pwr.h"
#include "stm32wl3x_ll_bus.h"
#include "stm32wl3x_ll_system.h"
#include "stm32wl3x_ll_cortex.h"
#include "stm32wl3x_ll_utils.h"
#include "stm32wl3x_ll_dma.h"
#include "stm32wl3x_ll_dmamux.h"
#include "stm32wl3x_ll_gpio.h"
#include "stm32wl3x_ll_spi.h"
#include "stm32wl3x_ll_usart.h"

#if defined(USE_FULL_ASSERT)
#include "stm32_assert.h"
#endif /* USE_FULL_ASSERT */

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
#define NB_LPUART_TX_Pin LL_GPIO_PIN_3
#define NB_LPUART_TX_GPIO_Port GPIOB
#define LCSC_VCMBUFF_Pin LL_GPIO_PIN_4
#define LCSC_VCMBUFF_GPIO_Port GPIOB
#define NB_LPUART_RX_Pin LL_GPIO_PIN_5
#define NB_LPUART_RX_GPIO_Port GPIOB
#define NB_BOOT_Pin LL_GPIO_PIN_0
#define NB_BOOT_GPIO_Port GPIOA
#define D_REVERSE_Pin LL_GPIO_PIN_4
#define D_REVERSE_GPIO_Port GPIOA
#define NB_RESET_Pin LL_GPIO_PIN_10
#define NB_RESET_GPIO_Port GPIOA
#define NB_PSM_EINT_SLEEP_Pin LL_GPIO_PIN_9
#define NB_PSM_EINT_SLEEP_GPIO_Port GPIOA
#define C_COUNT_INT_Pin LL_GPIO_PIN_6
#define C_COUNT_INT_GPIO_Port GPIOA
#define MEM_NSS_Pin LL_GPIO_PIN_7
#define MEM_NSS_GPIO_Port GPIOA
#define MCU_USART_RX_Pin LL_GPIO_PIN_14
#define MCU_USART_RX_GPIO_Port GPIOB
#define MCU_USART_TX_Pin LL_GPIO_PIN_15
#define MCU_USART_TX_GPIO_Port GPIOB
#define NFC_INT_Pin LL_GPIO_PIN_1
#define NFC_INT_GPIO_Port GPIOA
#define MEMS_INT_Pin LL_GPIO_PIN_7
#define MEMS_INT_GPIO_Port GPIOB
#define P_FORWARD_Pin LL_GPIO_PIN_9
#define P_FORWARD_GPIO_Port GPIOB
#define T_CONTROL_Pin LL_GPIO_PIN_8
#define T_CONTROL_GPIO_Port GPIOB
#define PWR_NFC_Pin LL_GPIO_PIN_12
#define PWR_NFC_GPIO_Port GPIOA
#define PWR_MAG_Pin LL_GPIO_PIN_13
#define PWR_MAG_GPIO_Port GPIOA
#define PWR_SYS_EN_Pin LL_GPIO_PIN_15
#define PWR_SYS_EN_GPIO_Port GPIOA
#define NB_SIM_DT_Pin LL_GPIO_PIN_0
#define NB_SIM_DT_GPIO_Port GPIOB
#ifndef NVIC_PRIORITYGROUP_0
#define NVIC_PRIORITYGROUP_0         ((uint32_t)0x00000007) /*!< 0 bit  for pre-emption priority,
                                                                 4 bits for subpriority */
#define NVIC_PRIORITYGROUP_1         ((uint32_t)0x00000006) /*!< 1 bit  for pre-emption priority,
                                                                 3 bits for subpriority */
#define NVIC_PRIORITYGROUP_2         ((uint32_t)0x00000005) /*!< 2 bits for pre-emption priority,
                                                                 2 bits for subpriority */
#define NVIC_PRIORITYGROUP_3         ((uint32_t)0x00000004) /*!< 3 bits for pre-emption priority,
                                                                 1 bit  for subpriority */
#define NVIC_PRIORITYGROUP_4         ((uint32_t)0x00000003) /*!< 4 bits for pre-emption priority,
                                                                 0 bit  for subpriority */
#endif

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
