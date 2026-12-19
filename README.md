*This project has been created as part of the 42 curriculum by cdusmane.*

# ft_printf

## Description

`ft_printf` is a C implementation of the standard `printf` function's mandatory conversion set. It parses a format string, retrieves variadic arguments, writes formatted output to standard output, and returns the number of characters written. The project includes `libft` for supporting string, memory, and output operations.

Supported conversions: `%c`, `%s`, `%p`, `%d`, `%i`, `%u`, `%x`, `%X`, and `%%`.

## Instructions

Build the static library from the project root:

```sh
make
```

This creates `libftprintf.a`. To use it in a program, include `ft_printf.h` and link the library:

```sh
cc -Wall -Wextra -Werror -I. main.c -L. -lftprintf -o example
```

Example:

```c
#include "ft_printf.h"

int main(void)
{
	ft_printf("Name: %s, score: %d, hex: %x\n", "Ada", 42, 42);
	return (0);
}
```

Use `make clean` to remove object files, `make fclean` to remove object files and the library, and `make re` to rebuild from scratch.

## Algorithm and Data Structures

`ft_printf` scans the format string one character at a time. Ordinary characters are written directly. When it encounters `%`, a conversion dispatcher selects the helper for the following specifier and retrieves the matching argument from a `va_list`. Each helper writes its value and returns its character count, which is accumulated for the final return value.

The implementation uses the format string itself as its input sequence and a `va_list` as the sequential cursor over variadic arguments. It does not construct a parsed-format tree or allocate a formatting buffer. Integer output uses `libft` conversion helpers; hexadecimal output uses recursive division by 16, printing remainders while recursion unwinds so digits appear in the correct order. This keeps the formatter small and separates conversion-specific output into focused helpers.

## Resources

- [printf(3) manual](https://man7.org/linux/man-pages/man3/printf.3.html) for standard formatted-output behavior.
- [C `stdarg.h` reference](https://en.cppreference.com/w/c/variadic) for variadic argument handling.
- The 42 `ft_printf` subject for project requirements and mandatory conversions.

AI assistance was used to review the supplied project brief and prepare this README and repository setup. The existing C implementation was not generated or changed as part of that assistance.