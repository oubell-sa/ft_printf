#include "ft_printf.h"

int     ft_putstr(char *str, size_t *size_written)
{
    int     ret;

    if (!str)
        str = "(null)";
    ret = 0;
    while (*str)
    {
        ret = ft_putchar(*str, size_written);
        if (ret == -1)
            return (-1);
        str++;
    }
    return (0);
}