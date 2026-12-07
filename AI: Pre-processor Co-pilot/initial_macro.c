#include <stdio.h>

/* Intentionally unsafe macro: missing parentheses and vulnerable to side effects */
#define MAX(a, b) a > b ? a : b

/**
 * main - demonstrates operator precedence and side-effect bugs in MAX(a, b)
 *
 * Return: Always 0
 */
int main(void)
{
	int x = 5;
	int y = 3;
	int precedence_bug;
	int side_effect_bug;

	/* Bug 1 (Precedence): expands to 10 + 3 > 5 ? 3 : 5 -> (13 > 5) ? 3 : 5 -> 3 */
	precedence_bug = 10 + MAX(3, 5);

	/* Bug 2 (Side effect): expands to x++ > y ? x++ : y -> increments x twice */
	side_effect_bug = MAX(x++, y);

	printf("Expected 15, got precedence_bug = %d\n", precedence_bug);
	printf("Expected max 5 and x = 6, got side_effect_bug = %d, x = %d\n",
	       side_effect_bug, x);

	return (0);
}
