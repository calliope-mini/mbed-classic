/* Copyright (c) 2012 Nordic Semiconductor. All Rights Reserved.
 *
 * The information contained herein is property of Nordic Semiconductor ASA.
 * Terms and conditions of usage are described in detail in NORDIC
 * SEMICONDUCTOR STANDARD SOFTWARE LICENSE AGREEMENT.
 *
 * Licensees are granted free, non-transferable use of the information. NO
 * WARRANTY of ANY KIND is provided. This heading must NOT be removed from
 * the file.
 *
 */
#ifndef TWI_MASTER_CONFIG
#define TWI_MASTER_CONFIG

#include "PinNames.h"


/* Calliope mini v1/v2: I2C SCL = P0_19, SDA = P0_20.
 * The bbc-microbit-classic-gcc target maps I2C_SCL0=p0 (P0_0), which is also
 * Calliope pad 0.  twi_master_init_and_clear() bit-bangs these pins before the
 * TWI peripheral takes over; using the wrong pin (P0_0) leaves it configured as
 * open-drain output, preventing touch detection on pad 0.
 */
#define TWI_MASTER_CONFIG_CLOCK_PIN_NUMBER (P0_19)
#define TWI_MASTER_CONFIG_DATA_PIN_NUMBER  (P0_20)

#endif
