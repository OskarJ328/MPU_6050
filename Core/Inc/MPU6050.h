/*
 * MPU6050.h
 *
 *  Created on: Feb 28, 2026
 *      Author: ozker
 */

#ifndef INC_MPU6050_H_
#define INC_MPU6050_H_
#include "stdbool.h"
#include "i2c.h"

bool mpu_who_am_i(void);
void mpu_init(I2C_HandleTypeDef *hi2c);

void mpu_get_accel(float *accel_x_ptr, float *accel_y_ptr, float *accel_z_ptr);
void mpu_get_gyro(float *gyro_x_ptr, float *gyro_y_ptr, float *gyro_z_ptr);

#endif /* INC_MPU6050_H_ */
