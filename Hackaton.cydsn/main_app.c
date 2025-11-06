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

/* [] END OF FILE */
#include "main_app.h"
#include "stdint.h"
#include "stdbool.h"
#include "motor_lib.h"

int app_state = 0;

const float Kp = 25.0;
const float Ki = 0.0;
const float Kd = 8.0;

float integral = 0, last_error = 0;

float derivative;
float correction;

typedef struct
{
    bool left6;
    bool left5;
    bool left4;
    bool center;
    bool right2;
    bool right1;
    bool right0;
} TrackState_t;

static inline TrackState_t Track_Parse(uint8_t track)
{
    TrackState_t s;
    s.left6 = (track >> 6) & 1;
    s.left5 = (track >> 5) & 1;
    s.left4 = (track >> 4) & 1;
    s.center = (track >> 3) & 1;
    s.right2 = (track >> 2) & 1;
    s.right1 = (track >> 1) & 1;
    s.right0 = (track >> 0) & 1;
    return s;
}

uint8_t raw_track;
TrackState_t current_position;

void main_app_init(void)
{
    app_state = APP_READ_LINE;
}


void main_app(void)
{   float error;
    int base_speed;
    float left_speed;
    float right_speed;


    switch (app_state)
    {
        case APP_READ_LINE:
            raw_track = Track_Read();
            current_position = Track_Parse(raw_track);
            app_state = APP_SET_MOTOR;
            break;
        
        case APP_SET_MOTOR:
            error = raw_track; // 0 = центр

            integral += error;
            derivative = error - last_error;
            correction = Kp*error + Ki*integral + Kd*derivative;
            last_error = error;

            base_speed = CAR_BASE_SPEED;
            left_speed  = base_speed + correction;
            right_speed = base_speed - correction;

            motor_SetSpeed(left_speed, right_speed);

            if (left_speed < 0) left_speed = 0;
            if (right_speed < 0) right_speed = 0;

            break;
        
        default:
            break;
    }
}