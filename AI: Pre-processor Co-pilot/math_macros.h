#ifndef MATH_MACROS_H
#define MATH_MACROS_H

#include <stdio.h>

/**
 * max - safely returns the larger of two integers without double evaluation
 * @a: first integer
 * @b: second integer
 *
 * Return: larger of a and b
 */
static int max(int a, int b)
{
	return ((a > b) ? a : b);
}

/* Conditional debug logging */
#ifdef DEBUG

#define DEBUG_MAX(a, b)                                         \
	do {                                                    \
		int _a = (a);                                   \
		int _b = (b);                                   \
		int _result = max(_a, _b);                      \
		printf("[DEBUG] %s:%d: MAX(%d, %d) = %d\n",     \
		       __FILE__, __LINE__, _a, _b, _result);    \
	} while (0)

#else

#define DEBUG_MAX(a, b) ((void)0)

#endif /* DEBUG */

#endif /* MATH_MACROS_H */
