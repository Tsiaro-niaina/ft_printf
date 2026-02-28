*This project has been created as part of the 42 curriculum by rmandimb.*

# ft_printf

## Description

**ft_printf** is a reimplementation of the standard C library function `printf()`. This project aims to deepen understanding of variadic functions, string parsing, and formatted output in C.

The function handles multiple format specifiers and returns the total number of characters printed, mimicking the behavior of the original `printf()`.

### Goal
Recreate a functional version of `printf()` that supports the following conversions:
- `%c` - Print a single character
- `%s` - Print a string
- `%p` - Print a pointer address in hexadecimal format
- `%d` / `%i` - Print a signed decimal integer
- `%u` - Print an unsigned decimal integer
- `%x` - Print a number in lowercase hexadecimal
- `%X` - Print a number in uppercase hexadecimal
- `%%` - Print a literal percent sign

## Instructions

### Compilation

The project includes a Makefile with the following rules:
```bash
make        # Compile the library (libftprintf.a)
make clean  # Remove object files
make fclean # Remove object files and the library
make re     # Recompile everything from scratch
```

### Usage

Include the header in your C file:
```c
#include "ft_printf.h"
```

Compile your program with the library:
```bash
cc -Wall -Wextra -Werror your_file.c libftprintf.a -o your_program
```

Example:
```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s!\n", "world");
    ft_printf("Number: %d, Hex: %x\n", 42, 42);
    ft_printf("Pointer: %p\n", &main);
    return (0);
}
```

## Algorithm and Data Structure

### Architecture

The project is structured around a **dispatcher pattern** that delegates formatting tasks to specialized helper functions:

**Main components:**
1. **Parser** (`ft_printf`): Iterates through the format string character by character
2. **Dispatcher** (`ft_conversion`): Routes each format specifier to the appropriate handler
3. **Helper functions**: Handle specific conversions and output

### Design choices

**Modular approach:** Each conversion type has dedicated functions to respect the 42 Norm (max 25 lines per function, max 5 functions per file).

**Base conversion system:** Instead of creating separate functions for each number format, I implemented two generic base conversion functions:
- `ft_putnbr_base()` for signed integers (`long` type to handle INT_MIN correctly)
- `ft_putnbr_base_unsigned()` for unsigned integers and hexadecimal

This approach allows handling `%d`, `%i`, `%u`, `%x`, and `%X` with just two functions by passing different base strings:
- Decimal: `"0123456789"`
- Lowercase hex: `"0123456789abcdef"`
- Uppercase hex: `"0123456789ABCDEF"`

**Recursive number conversion:** Numbers are converted to strings recursively by extracting digits from right to left using modulo and division operations.

**Return value tracking:** Each helper function returns the number of characters printed, allowing `ft_printf` to accumulate and return the total count accurately.

### Data structures

**`va_list`**: The variadic argument list from `<stdarg.h>` is used to access variable arguments. The macros `va_start`, `va_arg`, and `va_end` manage this list throughout execution.

**String literals**: Base conversion strings are passed as parameters to avoid code duplication.

### File organization
```
ft_printf/
├── ft_printf.c              # Main function + dispatcher
├── ft_putchar.c             # Print single character
├── ft_putstr.c              # Print string
├── ft_putnbr_base.c         # Print signed numbers in any base
├── ft_putnbr_base_unsigned.c # Print unsigned numbers in any base
├── ft_print_string.c        # Handle %s with NULL check
├── ft_print_pointer.c       # Handle %p with "0x" prefix
├── ft_printf.h              # Header file
└── Makefile
```

## Resources

### Documentation
- [printf man page](https://man7.org/linux/man-pages/man3/printf.3.html) - Official documentation
- [stdarg.h documentation](https://en.cppreference.com/w/c/variadic) - Variadic functions

### Tutorials
- [Variadic functions in C](https://www.gnu.org/software/libc/manual/html_node/Variadic-Functions.html) - GNU C Library manual
- [Understanding printf internals](https://www.cypress.com/file/54761/download) - Deep dive into printf implementation

### AI Usage

AI (Claude) was used as a **learning assistant and code reviewer** for this project:

**Tasks where AI was used:**
- **Conceptual understanding**: Explaining how `va_list`, `va_start`, `va_arg`, and `va_end` work
- **Algorithm optimization**: Suggesting the generic base conversion approach instead of separate functions for each format
- **Documentation**: Assisting with README structure and technical explanations

**Parts developed with AI guidance:**
- Error handling strategies (NULL checks, type casting)

**Parts developed independently:**
- All actual C code implementation
- Testing and debugging
- Makefile configuration
- Final integration and validation

AI was used as a **teaching tool** to understand concepts before implementation, not to generate ready-made code. The learning process focused on understanding *why* certain approaches work rather than copying solutions.

## Features

- Handles all required conversions: `c s p d i u x X %`
- Returns accurate character count
- Proper NULL handling for strings and pointers 
- INT_MIN support through `long` casting
- Respects 42 Norm (25 lines/function, 5 functions/file)
- No forbidden functions (only `write`, `malloc`, `free`, and `stdarg.h` macros)

## Testing

Compare output with the original `printf()`:
```c
int ret1 = ft_printf("Test: %d %s %x\n", 42, "hello", 255);
int ret2 = printf("Test: %d %s %x\n", 42, "hello", 255);
printf("ft_printf returned: %d\n", ret1);
printf("printf returned: %d\n", ret2);
```

Test edge cases:
```c
ft_printf("%s\n", NULL);           // Should print "(null)"
ft_printf("%d\n", -2147483648);    // INT_MIN
ft_printf("%p\n", NULL);           // NULL pointer
ft_printf("%%\n");                 // Literal %
```

## AUTHOR
rmandimb student at 42 shcool.