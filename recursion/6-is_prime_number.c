#include "main.h"

/**
 * is_prime_number - checks if an integer is a prime number
 * @n: number to evaluate
 *
 * Return: 1 if n is prime, 0 otherwise
 */
int is_prime_number(int n)
{
	if (n <= 1)
		return (0);

	return (_prime_helper(n, 2));
}

/**
 * _prime_helper - recursively checks if n is divisible by i
 * @n: number to evaluate
 * @i: current divisor being tested
 *
 * Return: 1 if prime, 0 if divisible
 */
int _prime_helper(int n, int i)
{
	if (i * i > n)
		return (1);
	if (n % i == 0)
		return (0);

	return (_prime_helper(n, i + 1));
}

