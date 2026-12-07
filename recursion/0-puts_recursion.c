#include "main.h"

/**
 * _puts_recursion - a Function that prints a string 
 * @s: pointer to the string to print
 * Return: Description of the return value.
 */
void _puts_recursion(char *s)
{
	if (*s == '\0')
	{
		_putchar('\n');
		return;
	}
	_putchar(*s);
	_puts_recursion(s + 1);

}

