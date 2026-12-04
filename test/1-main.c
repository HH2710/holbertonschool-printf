#include <limits.h>
#include <stdio.h>
#include "../main.h"

/**
 * main - tests task 1: the specifiers d and i
 *
 * Return: Always 0
 */
int main(void)
{
	int len1;
	int len2;

	len1 = _printf("Positive: [%d]\n", 98);
	len2 = printf("Positive: [%d]\n", 98);
	printf("Lengths: [%d, %d]\n", len1, len2);
	len1 = _printf("Negative: [%i]\n", -762534);
	len2 = printf("Negative: [%i]\n", -762534);
	printf("Lengths: [%d, %d]\n", len1, len2);
	len1 = _printf("Zero: [%d]\n", 0);
	len2 = printf("Zero: [%d]\n", 0);
	printf("Lengths: [%d, %d]\n", len1, len2);
	len1 = _printf("Min and max: [%d, %i]\n", INT_MIN, INT_MAX);
	len2 = printf("Min and max: [%d, %i]\n", INT_MIN, INT_MAX);
	printf("Lengths: [%d, %d]\n", len1, len2);
	return (0);
}
