#ifndef __STM32F1xx_HAL_CONF_H
#define __STM32F1xx_HAL_CONF_H

#ifdef __cplusplus
extern "C" {
#endif

/* Enable HAL modules needed */
#define HAL_MODULE_ENABLED
#define HAL_GPIO_MODULE_ENABLED
#define HAL_RCC_MODULE_ENABLED
#define HAL_CORTEX_MODULE_ENABLED

/* Oscillator values (ZL27ARM has 8 MHz HSE) */
#define HSE_VALUE    8000000U
#define HSI_VALUE    8000000U
#define LSE_VALUE    32768U
#define LSI_VALUE    40000U

/* SysTick config */
#define TICK_INT_PRIORITY  0x00U



#ifdef __cplusplus
}
#endif

#endif /* __STM32F1xx_HAL_CONF_H */
