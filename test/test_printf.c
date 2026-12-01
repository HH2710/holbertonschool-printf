#include <stdio.h>
#include "../main.h"

/**
 * main - tests our _printf against the real printf
 *
 * Return: Always 0
 */
int main(void)
{
	int len1;
	int len2;

	len1 = _printf("Bonjour %s, tu as %d ans %c\n", "Bob", 20, '!');
	len2 = printf("Bonjour %s, tu as %d ans %c\n", "Bob", 20, '!');
	printf("Longueurs : %d et %d\n", len1, len2);

	len1 = _printf("100%% reussi, nombre negatif : %i\n", -98);
	len2 = printf("100%% reussi, nombre negatif : %i\n", -98);
	printf("Longueurs : %d et %d\n", len1, len2);
	return (0);
}
