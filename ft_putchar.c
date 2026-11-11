#include "ft_printf.h"

int     ft_putchar(char c, size_t *size_written)
{
    int     a;

    a = write(1, &c, 1);
    (*size_written)++;
    return (a);
}