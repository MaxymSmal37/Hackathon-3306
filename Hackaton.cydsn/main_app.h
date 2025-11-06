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

#define CAR_BASE_SPEED 1000

enum app_state 
{
    APP_UNDEFINED,
    APP_READ_LINE,
    APP_SET_MOTOR,
    APP_MAX_SIZE
};

void main_app_init(void);

void main_app(void);


/* [] END OF FILE */
