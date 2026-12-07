#include <unistd.h>

/**
 * _putchar - a Function that ...
 * @c: Description of c.
 * Return: Description of the return value.
 */
void _putchar(char c)
{
	write(1, &c, 1);
}

