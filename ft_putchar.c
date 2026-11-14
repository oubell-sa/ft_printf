#include "ft_printf.h"

int     ft_putchar(char c, size_t *size_written)
{
    ssize_t     a;

    a = write(1, &c, 1);
    if (a  == -1)
        return (-1);    
    (*size_written)++;
    return (0);
}