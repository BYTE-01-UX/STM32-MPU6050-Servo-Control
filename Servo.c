#include "Servo.h"

void Servo_Init(void)
 {
	HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_1); 
//  Servo_SetAngle(90); // 设置初始角度为90度
//  HAL_Delay(1000); // 延时1秒

 }

void Servo_SetAngle(uint8_t angle)
 {
  // 更精确的脉冲宽度计算：
  // 0度 -> 500 (0.5ms)
  // 90度 -> 1500 (1.5ms)
  // 180度 -> 2500 (2.5ms)
  // 公式：pulse = 500 + (angle / 180.0f) * 2000
  uint16_t pulse = 500 + (uint16_t)((angle / 180.0f) * 2000.0f);
  __HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_1, pulse);
 }
 