#include "ft_printf.h"

int     ft_putchar(char c, size_t *size_written)
{
    write(1, &c, 1);
    (*size_written)++;
    return (1);
}