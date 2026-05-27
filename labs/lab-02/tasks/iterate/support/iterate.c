// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "iterate.h"
#include "array.h"

void print_chars(void)
{
	unsigned char *p = (unsigned char *)v;
	unsigned int i;

	for (i = 0; i < sizeof(v); i++) {
		printf("%p -> 0x%x\n", p, *p);
		p++;
	}
	printf("-------------------------------\n");
}

void print_shorts(void)
{
	unsigned short *p = (unsigned short *)v;
	unsigned int i;

	for (i = 0; i < sizeof(v) / sizeof(unsigned short); i++) {
		printf("%p -> 0x%x\n", p, *p);
		p++;
	}
	printf("-------------------------------\n");
}

void print_ints(void)
{
	unsigned int *p = (unsigned int *)v;
	unsigned int i;

	for (i = 0; i < sizeof(v) / sizeof(unsigned int); i++) {
		printf("%p -> 0x%x\n", p, *p);
		p++;
	}
	printf("-------------------------------\n");
}

void print_long_longs(void)
{
	unsigned long long *p = (unsigned long long *)v;
	unsigned long long i;

	for (i = 0; i < sizeof(v) / sizeof(unsigned long long); i++) {
		printf("%p -> %p\n", p, (void *)*p);
		p++;
	}
	printf("-------------------------------\n");
}
