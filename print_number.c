#include "unistd.h"
#include "main.h"

/**
 * print_number - prints an integer
 * @n: the integer to print
 *
 * Return: the number of characters printed
 */
int print_number(int n)
{

    long num = n;

    long divisor = 1;

    int count = 0;
 

    if (num < 0)

    {

        count += _putchar('-');

        num = -num;

    }

    while (num / divisor >= 10)

        divisor = divisor * 10;

    while (divisor > 0)

    {

        count += _putchar((num / divisor) % 10 + '0');

        divisor = divisor / 10;

    }

    return (count);

}
