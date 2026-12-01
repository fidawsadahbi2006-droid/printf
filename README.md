*This project has been created as part of the 42 curriculum by fdahbi.*

# ft_printf

## Description

**ft_printf** is a project from the 42 curriculum that consists of recreating the behavior of the standard C library function `printf()`.

The goal is to develop a custom `ft_printf()` function that formats and prints different types of data to the standard output.

Through this project, we explore variadic functions in C, argument handling, format specifiers, and type conversions.

## Instructions

### Compilation

The project uses a Makefile to compile the source files into a static library.

```bash
make
```

This generates the library:

```bash
libftprintf.a
```

### Makefile Rules

| Command       | Description                          |
| ------------- | ------------------------------------ |
| `make`        | Compiles the library                 |
| `make clean`  | Removes object files                 |
| `make fclean` | Removes object files and the library |
| `make re`     | Recompiles the project               |

### Usage

To use `ft_printf()` in another C project:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello, %s!\n", "World");
    return (0);
}
```

Compile your program with:

```bash
cc main.c libftprintf.a
```

## Supported Conversions

The mandatory part supports the following format specifiers:

| Specifier | Description                             |
| --------- | --------------------------------------- |
| `%c`      | Prints a character                      |
| `%s`      | Prints a string                         |
| `%p`      | Prints a pointer address                |
| `%d`      | Prints a decimal integer                |
| `%i`      | Prints an integer                       |
| `%u`      | Prints an unsigned decimal integer      |
| `%x`      | Prints a hexadecimal number (lowercase) |
| `%X`      | Prints a hexadecimal number (uppercase) |
| `%%`      | Prints a percent sign                   |

## Algorithm and Data Structures

*To be completed according to the actual implementation.*

This section will explain:

- How the format string is traversed.
- How conversion specifiers are identified and processed.
- How variadic arguments are retrieved using `va_list`, `va_start`, `va_arg`, and `va_end`.
- How each data type is converted into its printable representation.
- The algorithms and data structures chosen, and why they are appropriate.

## Resources

- `man 3 printf` – Manual page for the standard printf function.
- `man 3 stdarg` – Documentation about variadic arguments.
- The official 42 ft_printf project subject.

### AI Usage

AI tools were used as a learning and assistance resource throughout the project.

Their use included:

- Understanding variadic functions and related C concepts.
- Clarifying implementation details and technical concepts.
- Helping structure and improve project documentation.
- Drafting this README file.

## Author

**fdahbi** – 42 Network
