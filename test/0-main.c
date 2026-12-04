#include <stdio.h>
#include "../main.h"

/**
 * main - tests task 0: the specifiers c, s and %
 *
 * Return: Always 0
 */
int main(void)
{
	int len1;
	int len2;
	char *null_str = NULL;

	len1 = _printf("Character: [%c]\n", 'H');
	len2 = printf("Character: [%c]\n", 'H');
	printf("Lengths: [%d, %d]\n", len1, len2);
	len1 = _printf("String: [%s]\n", "I am a string !");
	len2 = printf("String: [%s]\n", "I am a string !");
	printf("Lengths: [%d, %d]\n", len1, len2);
	len1 = _printf("NULL string: [%s]\n", null_str);
	len2 = printf("NULL string: [%s]\n", null_str);
	printf("Lengths: [%d, %d]\n", len1, len2);
	len1 = _printf("Percent: [%%]\n");
	len2 = printf("Percent: [%%]\n");
	printf("Lengths: [%d, %d]\n", len1, len2);
	return (0);
}
