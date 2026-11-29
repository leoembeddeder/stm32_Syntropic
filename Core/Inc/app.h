#ifndef __APP_H
#define __APP_H

#include <stdint.h>
#include <stdbool.h>
#include <ctype.h>




#include "syntropic/syntropic.h"
#include "syntropic/drivers/syn_can.h"
#include "syntropic/log/syn_log.h"
#include "syntropic/proto/syn_isotp.h"
#include "syntropic/proto/syn_uds.h"
#include "syntropic/proto/syn_uds_util.h"
#include "syntropic/util/syn_fmt.h"
#include "syntropic/sched/syn_sched.h"

#include "port/stm32_hal/port_stm32_hal.h"
#include "stm32f7xx_hal.h"  /* depending on target MCU */
#include "main.h"
#include "flash.h"


void CAN_Filter_Config(void);

void isotp_app_init(void);

void isotp_app_loop(uint32_t dt_ms);

/**< set uds did */
void syn_uds_set_did(void);




/**< set uds services session and sercurity mask */
void syn_uds_service_session_security(void);

void uds_control_dtc_setting(uint8_t sub_function);

void record_dtc_fault(uint32_t dtc_code, uint8_t status_byte);


#endif
