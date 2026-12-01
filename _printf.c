#include "main.h"

/**
 * _printf - prints output according to a format
 * @format: character string with the text and the specifiers
 *
 * Description: normal characters are printed as they are.
 * When a '%' is found, the next character tells what to print:
 * %c a character, %s a string, %% a percent sign,
 * %d and %i an integer.
 *
 * Return: the number of characters printed,
 * or -1 if format is NULL or ends with a single '%'
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0;
	int count = 0;

	if (format == NULL)
		return (-1);
	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] != '%')
			count += _putchar(format[i]);
		else
		{
			i++;
			if (format[i] == '\0')
			{
				va_end(args);
				return (-1);
			}
			if (format[i] == 'c')
				count += _putchar(va_arg(args, int));
			else if (format[i] == 's')
				count += print_string(va_arg(args, char *));
			else if (format[i] == '%')
				count += _putchar('%');
			else if (format[i] == 'd' || format[i] == 'i')
				count += print_number(va_arg(args, int));
			else
			{
				count += _putchar('%');
				count += _putchar(format[i]);
			}
		}
		i++;
	}
	va_end(args);
	return (count);
}
