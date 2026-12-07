#include <stdio.h>
#include "math_macros.h"

/**
 * main - verifies safe precedence, single evaluation, and conditional DEBUG_MAX
 *
 * Return: Always 0
 */
int main(void)
{
	int x = 5;
	int y = 3;
	int precedence_fixed;
	int side_effect_fixed;

	/* Precedence fix: evaluates 10 + max(3, 5) = 15 */
	precedence_fixed = 10 + max(3, 5);

	/* Side-effect fix: x++ is evaluated once, yielding 5 and x = 6 */
	side_effect_fixed = max(x++, y);

	/* Conditional debug macro: active only when compiled with -DDEBUG */
	if (precedence_fixed > 10)
		DEBUG_MAX(precedence_fixed, side_effect_fixed);
	else
		DEBUG_MAX(0, 0);

	printf("precedence_fixed = %d (expected 15)\n", precedence_fixed);
	printf("side_effect_fixed = %d, x = %d (expected 5 and 6)\n",
	       side_effect_fixed, x);

	return (0);
}
