#include "ft_printf.h"

int     ft_putstr(char *str, size_t *size_written)
{
    while (*str)
    {
        ft_putchar(*str, size_written);
        str++;
    }
    return(1);
}