*This project has been created as part of the 42 curriculum by aryahi.*

# ft_printf (my_printf)

## Description
**Goal:** The goal of this project is to recode the famous C library function `printf`. 
**Overview:** `ft_printf` is a project at 1337 (42 Network) that introduces the concept of **variadic arguments** in C. By recreating the `printf` function, students learn how to use the `<stdarg.h>` library to handle an unknown number of arguments. This custom version of `printf` will be compiled into a static library (`libftprintf.a`) and can be reused in future 42 projects where the standard `printf` is forbidden.

## Supported Conversions
This implementation handles the following format specifiers successfully:
* `%c` Prints a single character.
* `%s` Prints a string (will print `(null)` if the string is NULL).
* `%p` Prints a `void *` pointer argument in hexadecimal format (prints `(nil)` if the pointer is NULL).
* `%d` Prints a decimal (base 10) number.
* `%i` Prints an integer in base 10.
* `%u` Prints an unsigned decimal (base 10) number.
* `%x` Prints a number in hexadecimal (base 16) lowercase format.
* `%X` Prints a number in hexadecimal (base 16) uppercase format.
* `%%` Prints a literal percent sign.

## Instructions
### Prerequisites
* GCC or Clang compiler
* Unix-based OS (Linux/macOS)
* `make` utility

### Installation & Compilation
The project uses a `Makefile` to compile the source code into a static library archive (`libftprintf.a`).

- Clone the repository and navigate to the directory:
```bash
git clone <repository_url> my_printf
cd my_printf
```

- Compile the library:
```bash
make
```

- Clean up object files (`.o`):
```bash
make clean
```

- Clean up object files and the `libftprintf.a` binary:
```bash
make fclean
```

- Recompile everything from scratch:
```bash
make re
```

## Code Reusability (API Usage)

### How to use the library in your own project:
After compiling `libftprintf.a`, you can include the header in your C files and use `ft_printf` exactly like the standard `printf`.

1. Include the header in your `.c` file:
```c
#include "ft_printf.h"

int main(void)
{
    char *name = "aryahi";
    int score = 100;

    // Using our custom ft_printf
    ft_printf("Hello, %s!\n", name);
    ft_printf("Your score is: %d%%\n", score);
    ft_printf("Memory address of score: %p\n", &score);

    return (0);
}
```

2. Compile your program with the library:
```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o test_printf
```
*(Note: `-L.` tells the compiler to look for libraries in the current directory, and `-lftprintf` links the `libftprintf.a` file).*

## Project Architecture
To keep the code clean and strictly compliant with the Norminette, the parsing logic is separated from the printing logic.
* `ft_printf.c`: Contains the main variadic initialization (`va_start`, `va_arg`, `va_end`) and the core parsing loop.
* `print_*.c`: Individual helper files dedicated to handling specific conversions (e.g., `print_int.c`, `print_hex_lower.c`, `print_pointer.c`). This modularity makes debugging and extending the code much easier.

## Specific tools used
* **Git/GitHub** for version control.
* **Makefile** for automated compilation (`ar rsc` for static library creation).
* **<stdarg.h>** macros: `va_start`, `va_arg`, `va_copy`, `va_end`.

## Resources
* *Man pages:* `man 3 printf`, `man 3 stdarg`.
* *C Programming Language:* Understanding variadic functions and how arguments are pushed to the stack.