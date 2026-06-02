/*
 * Copyright (c) 2026
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <stdio.h>
#include <zephyr/kernel.h>

#define SLEEP_TIME_MS 1000

int main(void)
{
	while (1) {
		printf("Hello from helloworld_smp on u54_1..u54_4\n");
		k_msleep(SLEEP_TIME_MS);
	}

	return 0;
}
