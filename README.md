*This project has been created as part of the 42 curriculum by saoubell.*
# ft_printf
## Description
`ft_printf()` is a re-implementation of the C library function `printf()`. It writes formatted ouput to the standard ouput and returns the number of the characters written.
The goals of teh project:
 - Learn **variadic functions**(`<stdarg.h>`:`va_list`, `va_start`, `va_arg`, `va_end`).
 - Parse a format string and dispatch each conversion to the right handler.
 - Convert numbers to text in base 10 and 16.
 - Build a static library with ar.

#### Prototype:
``` c
int ft_printf(const char *, ...);
```
### Supported conversions 
|Specifier |Prints
|----------|----|
|`%c`| A single character|
|`%s`| A string|
|`%p`| A `void *` pointer in hexadicimal|
|`%d` / `%i`| A signed decimal integer|
|`%u`| An unsigned decimal integer |
|`%x` / `%X`| An unsigned integer in hexadicimal (lowercase / uppercase)|
|`%%`| A percent sign |
## Instructions 
### Files
|File|content|
|---|---|
|`ft_printf.h`| Prototype of `ft_printf()` and helper prototypes |
|`ft_printf.c`| `ft_printf()`: loops over the format string, calls va_start / va_end, returns the total count . `ft_manage_flags()`: the dispatcher, picks the handler for each specifier|
|`ft_putchar.c`|`ft_putchar()` ->handle: (%c, %% and plain characters)|
|`ft_putstr.c`|`ft_putstr()` ->handle: (%s)|
|`ft_putadr.c`|`ft_putadr()` ->handle: (%p)|
|`ft_put_id.c`|`ft_put_id()` ->handle: (%d, %i)|
|`ft_put_xu.c`|`ft_put_xu()` ->handle: (%u, %x, %X)|
|`Makefile`| Rules:`all`,`clean`,`fclean`,`re`|
### Compilation
```bash
make           #builds libftpritf.a
make clean     #removes object files
make fclean    #removes object files and libftprintf.a
make re        #fclean, then make
```
### Usage
Include the headr and like against the library, like in the example shown down here:
```c
#include "f_printf.h"

int main(void)
{
    ft_printf("String + spcecifier(%s...)", "Arguments");
}
```
```bash
cc main.c -L. -lftprintf -o test
./test
```
## Algorithm and data structure 
### Algorithm
`ft_printf()` passes through the format string one character at a time:
1. If the character is not `%`, it is written directly with write().
2. If it is `%`, the next character is read as the conversion specifier and dispatched to a dedicated function (`ft_putchar`, `ft_putstr`, `ft_putadr`, ...).
3. Each handler retrieves its argument with `va_arg()` and prints it.
4. Every `write`() adds to a running counter of characters written. If a write() fails, the error is passed back up and `ft_printf` returns `-1`.
5. At the end, `va_end()` is called once and the total is returned.
### Why this design
 - A dispatcher keeps one function per conversion, so adding a new specifier means adding one function and one branch.
 - The counter is passed by pointer to every handler, so no global variable is needed, which keeps the code compatible with the Norm.
 - A single va_list is passed by pointer (va_list *) to the dispatcher, so every handler advances the same cursor on every system.
 - %d and %i share one handler, since they are identical in printf.
 - %p is read as a void * and converted to an unsigned type wide enough to hold an address, so no bits are lost on 64-bit systems.
 - No buffer is implemented: output is written with write(), as the subject requires.

### Data structures 
No complex data structure is needed, only:
|Data|Role|
|---|----|
|`va_list`|The cursor over the unamed arguments (see below)|
|`const char *`|The format string, read one character at a time|
|`size_t` counter| The number of characters written , returned as an `int` at the end|
|||

**How `va_list` works (linux x86-64)**

it is a type that holds a cursor over the unnamed arguments (the ...). On Linux x86-64 (System V ABI) it is an array of one small struct 
```c
typedef struct {
    unsigned int gp_offset;  //next integer slot (0 to 48)
    unsigned int fp_offset;  //next float slot (48 to 176)
    void *overflow_arg_area; //next argument on the stack 
    void *reg_save_area;     //start of the registre save area
} va_list[1];
```
|Macro|What it does with the struct|
|---|---|
|`va_start(ap, last)`|Sets `gp_offset` after the named parameters and points the two pointers to the right places|
|`va_arg(ap, type)`|Reads at `reg_save_area + gp_offset` while `gp_offset` < 48, then moves on to `overflow_arg_area`|
|`va_end(ap)`|	Cleanup (does nothing on this ABI, but is required by the standard)|
|||

**Behavior notes**
|Case|Behavior|
|---|---|
|`%s` with `NULL`| Prints `(null)`, like glibc|
|`%p` with `NULL`| Prints `(nil)`, like glibc|
|`Unkown specifer` | Prints it with the `%` also|
|`%` at the end| Prints evrything before and returns `-1`|

## Resources
 - `man 3 printf`, `man 3 stdarg`, `man 2 write`
 - System V AMD64 ABI, section "Variable Argument Lists" (for how va_list works on x86-64)
 - Peer discussions and peer evaluations at 42

## Use of AI 
AI was used as a learning aid, as the subject recommends: to explain variadic functions and how va_list relates to the register