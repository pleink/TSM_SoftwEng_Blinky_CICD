/*
 * Copyright (c) 2024-2025, Erich Styger
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#include "platform.h"
#include "McuRTOS.h"
#include <stdio.h>
#if PL_CONFIG_USE_GCOV
#include "McuCoverage.h"
#endif

int main(void)
{
  PL_Init();
  vTaskStartScheduler();
#if PL_CONFIG_USE_GCOV
  gcov_test(0); /* testing gcov_test “j!=0” branch */
  gcov_test(1); /* testing gcov_test “j==0” branch */

  McuCoverage_WriteFiles(); /* write coverage data files */
#endif                      /* PL_CONFIG_USE_GCOV */

  for (;;)
  {
    /* do not return from main() */
  }
  return 0;
}
