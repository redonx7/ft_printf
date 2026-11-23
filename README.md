*This project has been created as part of the 42 curriculum by rbennace.*

# ft_printf

## Description

The **ft_printf** project consists of recreating a simplified version of the standard C library function `printf`.

The goal is to understand formatted output in C, variadic functions, and the conversion of values of different types into text.

Supported mandatory conversions:

| Conversion | Behaviour |
|---|---|
| `%c` | Prints a character |
| `%s` | Prints a string |
| `%p` | Prints a pointer address in hexadecimal |
| `%d` | Prints a signed decimal integer |
| `%i` | Prints a signed decimal integer |
| `%u` | Prints an unsigned decimal integer |
| `%x` | Prints an unsigned integer in lowercase hexadecimal |
| `%X` | Prints an unsigned integer in uppercase hexadecimal |
| `%%` | Prints a literal percent sign |

The current implementation prints `(null)` for a NULL string and `(nil)` for a NULL pointer.

## Instructions

### Compilation

From the repository root, build the project with the provided Makefile:

```bash
make
```

The build produces the static library `libftprintf.a`. Compilation uses the strict flags required by the 42 subject:

```bash
-Wall -Wextra -Werror
```

Other rules: `make clean`, `make fclean`, `make re`.

### Using the library

Include the project header:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Number: %d\n", "42", 42);
    return (0);
}
```

Compile and link your program with the library:

```bash
cc -Wall -Wextra -Werror main.c -I. -L. -lftprintf
```

`-I.` tells the compiler where to find `ft_printf.h` (adjust the path if the header is elsewhere). Then run:

```bash
./a.out
```

### Variadic arguments

The implementation uses `va_list` and the macros from `<stdarg.h>`:

- `va_start` initializes access to the arguments following the format string.
- `va_arg` retrieves each argument using the type expected by its conversion.
- `va_end` closes the variadic argument processing.

This standard C mechanism is suitable because the number and types of arguments are determined by the format string at runtime.

## Algorithm and data structure

No data structure is needed. `ft_printf` works in two passes over the format string:

1. **Validation** (`is_valid`): the string is scanned once. Every `%` must be followed by one of `cspdiuxX%`. Otherwise (unknown character, or `%` at the very end of the string) nothing is printed and `-1` is returned.
2. **Printing**: the string is read character by character. A normal character is written with `write`. After a `%`, `convert` dispatches on the conversion character and reads the matching argument with `va_arg`.

Numbers are printed recursively in any base: `ft_putunbr_base` writes `nbr / base_len` first, then the last digit `nbr % base_len`. This avoids any buffer or `malloc`. `ft_putnbr_base` handles the sign and converts to `unsigned int` so that `INT_MIN` is printed correctly. Every function returns the number of bytes written (or `-1` if `write` fails), and `ft_printf` sums them.

## Resources

- The man (`man 3 printf`, `man 3 stdarg`);
- A few students of my campus;

### AI usage

AI assistance was used as a support tool during this project:
- to explain variadic functions;
- to help structure this README;

## Chosen structure

- For the integers, overflow is authorized.
- Any character other than `cspdiuxX%` following a `%` (including a `%` at the end of the string) returns `-1` (error), and nothing is printed.
