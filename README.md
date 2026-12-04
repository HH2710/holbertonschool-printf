# _printf

This is our own printf function in C, made for Holberton School.
We are 2 in the project: Hugo and Haroun.

## What it does

`_printf` prints a text on the screen and returns the number of characters
printed. When it finds a `%`, it looks at the next letter:

* `%c` prints a character
* `%s` prints a string (if the string is NULL, it prints `(null)`)
* `%%` prints a `%`
* `%d` and `%i` print a number

If format is NULL, or if the format ends with only a `%`, it returns -1.

## How to compile

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

There is no main in the root of the project, because the checker uses its own
main. Our tests are in the test folder.

## Example

```c
_printf("Hello %s, you are %d years old%c\n", "Bob", 20, '!');
```

Output:

```
Hello Bob, you are 20 years old!
```

## Flowchart

We made the flowchart with draw.io:

![Flowchart of _printf](flowchart.drawio.svg)

## Files

* `main.h`: the prototypes of our functions
* `_printf.c`: the main function, it reads the format
* `_putchar.c`: prints one character with write
* `print_string.c`: prints a string
* `print_number.c`: prints a number
* `flowchart.drawio.svg`: our flowchart (draw.io file)
* `test/`: our tests (0-main.c for task 0, 1-main.c for task 1)

## Tests

We compare our `_printf` with the real `printf`. The two lengths must be the
same.

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c test/1-main.c -o test1
./test1
```

## Authors

* Hugo LAFOUGERE-LARROQUE
* Haroun HASSAN MOHAMED
