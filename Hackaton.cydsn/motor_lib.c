/* ========================================
 *
 * Copyright YOUR COMPANY, THE YEAR
 * All Rights Reserved
 * UNPUBLISHED, LICENSED SOFTWARE.
 *
 * CONFIDENTIAL AND PROPRIETARY INFORMATION
 * WHICH IS THE PROPERTY OF your company.
 *
 * ========================================
*/
#include "motor_lib.h"
#include "car.h"
#include "cm4_common.h"

void motor_smooth_run(int m1_speed, int m2_speed, int m3_speed, int m4_speed)
{
    Motor_Move( m1_speed, m2_speed, m3_speed, m4_speed);
}


void motor_forward(void)
{
    Motor_Move(-2000, -2000, -2000, -2000);    //go forward
    CyDelay(100);
    Motor_Move(0, 0, 0, 0);                 //stop
    CyDelay(10);
    
}

void motor_backward(void)
{
    Motor_Move(2000, 2000, 2000, 2000);    //go forward
    CyDelay(100);
    Motor_Move(0, 0, 0, 0);                 //stop
    CyDelay(10);
    
}

void motor_stop(void)
{
    Motor_Move(0, 0, 0, 0);                 //stop
    CyDelay(10);
    
}

void motor_strong_right(void)
{
    Motor_Move(-1000, -1000, 1000, 1000);    //go forward
    CyDelay(250);
    Motor_Move(0, 0, 0, 0);                 //stop
    CyDelay(10);
    
}

void motor_lite_right(void)
{
    Motor_Move(-1000, -1000, 1000, 1000);    //go forward
    CyDelay(250);
    Motor_Move(0, 0, 0, 0);                 //stop
    CyDelay(10);
    
}

void motor_strong_left(void)
{
    Motor_Move(-1000, -1000, 1000, 1000);    //go forward
    CyDelay(250);
    Motor_Move(0, 0, 0, 0);                 //stop
    CyDelay(10);
    
}

void motor_lite_left(void)
{
    Motor_Move(-1000, -1000, 1000, 1000);    //go forward
    CyDelay(250);
    Motor_Move(0, 0, 0, 0);                 //stop
    CyDelay(10);
}

void motor_SetSpeed(int left, int right)
{
  Motor_Move(left, left, right, right);     
}


/* [] END OF FILE */
