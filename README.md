# _printf

A custom implementation of the C standard library `printf` function, built as a group project.

## Description

`_printf` writes formatted output to stdout. It parses a format string, handles variadic arguments with `stdarg.h`, and returns the number of characters printed (excluding the terminating null byte).

## Prototype

```c
int _printf(const char *format, ...);
```

## Compilation

Compiled on Ubuntu 20.04 LTS with:

```
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```
## Supported conversion specifiers

| Specifier  | Description                |
|------------|----------------------------|
| `%c`       | Character                  |
| `%s`       | String                     |
| `%%`       | Percent sign               |
| `%d`, `%i` | Signed integer             |
| `%u`       | Unsigned integer           |
| `%o`       | Octal                      |
| `%x`, `%X` | Hexadecimal                |

## Files

| File        | Description                          |
|-------------|--------------------------------------|
| `main.h`    | Prototypes and includes              |
| `_printf.c` | Main function and format parsing     |
| `...`       | others files in the futures          |

## Constraints

- The Betty style
- No global variables
- A maximum of 5 functions per file
- The allowed functions are: `write`, `malloc`, `free`, `va_start`, `va_end`, `va_copy`, `va_arg`

For unspecified edge cases, behavior follows the standard `printf`.
