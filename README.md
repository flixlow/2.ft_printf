*This project has been created as part of the 42 curriculum by flauweri.*

# ft_printf

## Description

**ft_printf** is a recreation of the standard C library function `printf`.  
The goal of this project is to implement formatted output handling while dealing
with nvariable arguments, type conversions, and formatted string parsing.

The project supports a subset of the original `printf` conversions: 
- %c Prints a single character.
- %s Prints a string (as defined by the common C convention).
- %p The void * pointer argument has to be printed in hexadecimal format.
- %d Prints a decimal (base 10) number.
- %i Prints an integer in base 10.
- %u Prints an unsigned decimal (base 10) number.
- %x Prints a number in hexadecimal (base 16) lowercase format.
- %X Prints a number in hexadecimal (base 16) uppercase format.
- %% Prints a percent sign.

## Instruction

- `make` : to create libftprintf.a
- `clean` : remove *.o and *.d
- `fclean` : remove *.o, *.d and libftprintf.a
- `re` : remove *.o and libftprintf.a and make

`#include "ft_printf.h" in your main.c`

to compile with your main.c : `cc -Wall -Wextra -Werror main.c libftprintf.a`


## Resources

### Documentation & References:
- 42 subject PDF for ft_printf
- man 3 printf
- man stdarg.h
- Tutorials and exemples on variadic functions in C

### AI was used solely for:

- Writing this README
- Helping clarify explanations

> AI was not used to generate or debug the project code.