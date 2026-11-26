/**
 * @file iso14229_port.h
 * @brief Boot port wrapper for amalgamated iso14229 (same macros as FreeRTOS).
 */
#ifndef ISO14229_PORT_H
#define ISO14229_PORT_H

/* Before any libc header so newlib exposes strnlen under -std=c11. */
#ifndef _POSIX_C_SOURCE
#define _POSIX_C_SOURCE 200809L
#endif
#ifndef _GNU_SOURCE
#define _GNU_SOURCE
#endif
#ifndef UDS_CONFIG_LOG_COLORS
#define UDS_CONFIG_LOG_COLORS 0
#endif

#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>
#include <assert.h>
#include <sys/types.h>
#include <inttypes.h>

/* iso14229 uses C11 static_assert; GCC still provides _Static_assert in C99. */
#ifndef static_assert
#define static_assert _Static_assert
#endif

#ifndef UDS_ISOTP_MTU
#define UDS_ISOTP_MTU (512)
#endif

#ifndef UDS_CUSTOM_MILLIS
#define UDS_CUSTOM_MILLIS 1
#endif

#ifndef UDS_TP_ISOTP_C
#define UDS_TP_ISOTP_C 1
#endif

#include "iso14229.h"

#endif /* ISO14229_PORT_H */
