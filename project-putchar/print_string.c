#include "unistd.h"
#include "main.h"

int print_string(char *str)

{

    int i = 0;

 

    if (str == NULL)

        str = "(null)";

    while (str[i] != '\0')

    {

        _putchar(str[i]);

        i++;

    }

    return (i);
}
