*This project has been created as part of the 42 curriculum by ababkar.*

# ft_printf

## Description

`ft_printf` is a 42 School project. The goal is to write our own version of the C library function `printf()`.

The function reads a format string and prints normal text and values passed as extra arguments. A conversion such as `%d` or `%s` tells the function what type of argument to read and how to print it.

The mandatory part supports these conversions:

| Conversion | Description |
| --- | --- |
| `%c` | Prints one character. |
| `%s` | Prints a string. |
| `%p` | Prints a pointer address in hexadecimal. |
| `%d` | Prints a signed decimal integer. |
| `%i` | Prints a signed decimal integer. |
| `%u` | Prints an unsigned decimal integer. |
| `%x` | Prints an unsigned hexadecimal number using lowercase letters. |
| `%X` | Prints an unsigned hexadecimal number using uppercase letters. |
| `%%` | Prints a percent sign. |

The function also returns the number of characters printed.

## Instructions

### Requirements

- A C compiler, such as `cc`.
- `make`.
- The `ar` command to create the static library.

### Compile the library

From the root of the repository, run:

```bash
make
```

The Makefile builds the static library:

```text
libftprintf.a
```

Other Makefile commands:

```bash
make clean   # Remove object files
make fclean  # Remove object files and the library
make re      # Clean and build again
```

### Use the library

Include the project header in your C file:

```c
#include "ft_printf.h"
```

Example:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Name: %s, age: %d\n", "Zac", 20);
    return (0);
}
```

Compile your program and link it with the library:

```bash
cc -Wall -Wextra -Werror main.c libftprintf.a -o test
./test
```

There is no separate installation step. Build the library and link it to your program.

## Algorithm and data structures

### Format-string parsing

The format string is read from left to right, one character at a time. A position index keeps track of the current character.

- If the current character is not `%`, the function writes that character and increases the printed-character count.
- If the current character is `%`, the function checks the next character to find the conversion.
- The conversion handler reads the matching argument and calls the function that prints it.
- After handling a conversion, the parser moves past both `%` and the conversion character.

The parser keeps a count of the characters written. Each printing function reports how many characters it printed, so the total can be returned by `ft_printf()`.

### Variadic arguments

`ft_printf` uses the macros from `<stdarg.h>`:

- `va_list` keeps the position in the extra arguments.
- `va_start` starts reading the extra arguments after the format parameter.
- `va_arg` retrieves the next argument using its expected type.
- `va_end` finishes using the argument list.

The format string decides which type to retrieve. For example, `%d` retrieves an `int`, `%s` retrieves a `char *`, and `%u` retrieves an `unsigned int`. The arguments are read in the same order in which they were passed.

### Number conversion

Decimal and hexadecimal numbers are printed using division and remainders.

For a number in base 10, the function divides by 10 and uses the remainder to get the last decimal digit. For hexadecimal, it does the same with base 16. The hexadecimal remainders from 10 to 15 are printed as `a` to `f`, or `A` to `F` for `%X`.

The number-printing functions use recursion: they first print the result of dividing the number by the base, then print the final remainder. This prints the digits in the correct order, from left to right.

Signed numbers need special care for negative values. The signed decimal function uses a wider signed type while handling the magnitude so that the minimum `int` value can be printed safely. Unsigned conversions use unsigned types because their full range can be larger than the positive range of `int`.

For `%p`, the argument is retrieved as `void *`. It is converted to `uintptr_t` before hexadecimal printing so that the pointer value can be represented by an unsigned integer type intended for this purpose. The hexadecimal printing and length functions must preserve this full type; converting the address to `unsigned int` could lose its upper bits on a 64-bit system.

### Data structures and design choices

This project does not need a linked list, array of arguments, or other large data structure. The format string is processed directly through a `const char *` and an index. The `va_list` tracks the next extra argument, and an integer counter tracks the number of printed characters.

This design was chosen because `printf` processes the format string and arguments in order. Reading and printing each value when it is needed keeps the implementation simple and avoids storing extra copies of the arguments in memory.

The code is divided into small helper functions so that each function has one responsibility, such as printing a character, printing a string, converting an integer, or handling a conversion.

## Testing

The implementation can be tested by comparing its output and return value with the system's `printf()`.

Important test values include:

- `0`, positive numbers, and negative numbers.
- `INT_MIN` and `INT_MAX` for signed integers.
- `UINT_MAX` for unsigned integers.
- Hexadecimal values such as `10`, `15`, `16`, `255`, and `UINT_MAX`.
- Pointers to local variables, arrays, and allocated memory, as well as a null pointer.
- Mixed conversions in one format string.
- The return value for empty output, normal text, and conversion combinations.

Invalid calls, such as passing an integer to `%s` or using a conversion without its required argument, have undefined behavior and are not valid tests of normal `ft_printf` behavior.

## Resources

### Learning resources

These are the resources used while learning about variadic functions and the `ft_printf` project:

- [CodeVault – What are variadic functions (`va_list`) in C?](https://youtu.be/oDC208zvsdg)
- [YouTube tutorial](https://youtu.be/7Sph8JlRo0g)
- [GeeksforGeeks – Variadic Functions in C](https://www.geeksforgeeks.org/c/variadic-functions-in-c/)

### Use of AI

AI was used as a learning and development assistant during this project. It helped explain variadic functions, pointers, integer types, hexadecimal conversion, and the `printf` format conversions. It was also used to review code, discuss compiler errors, suggest test cases, compare expected behavior with the system `printf`, and plan how to divide the code into smaller functions and files.