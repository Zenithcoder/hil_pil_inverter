/*
 * shared_vars.h
 * Grid-Connected Inverter HIL Constants
 */

#ifndef SHARED_VARS_H_
#define SHARED_VARS_H_


// Hardware Scales
#define SCALE_V             450.0f    // Peak voltage scale (V)
#define SCALE_I             20.0f     // Peak current scale (A)
#define MAX_DAC_VAL         4095.0f   // 12-bit DAC Limit

#define ADC_TO_VOLTS        (SCALE_V / MAX_DAC_VAL)
#define VOLTS_TO_DAC        (MAX_DAC_VAL / SCALE_V)
#define AMPS_TO_DAC         (MAX_DAC_VAL / SCALE_I)
#define DAC_OFFSET_HALF     2048U     // Bipolar centering for AC signals (0A = 1.65V out)
#define ADC_TO_AMPS         (SCALE_I / MAX_DAC_VAL)

// Reference parameters
#define GRID_FREQ           60.0f
#define TWO_PI              6.283185307f

// Redirect the interrupt acknowledgment group names used in main.c to board.h outputs
//#define INT_GPIO_LEGA_INTERRUPT_ACK_GROUP    INT_GPIO_LEGA_XINT_INTERRUPT_ACK_GROUP

// Since XINT2 wasn't fully initialized via SysConfig for LegB, we bridge its flag explicitly:
//#define INT_GPIO_LEGB_INTERRUPT_ACK_GROUP    INTERRUPT_ACK_GROUP1

#endif /* SHARED_VARS_H_ */
