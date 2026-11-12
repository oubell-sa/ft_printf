#include "ft_printf.h"
    
int     ft_putnbr_id(int nb, size_t *size_written)
{
    long nbr;

    nbr = nb;
    if (nbr < 0)
    {
        if (ft_putchar('-', size_written) == -1)
            return (-1);
        nbr = -nbr;
    }
    if (nbr >= 10)
    {
        ft_putnbr_id(nbr / 10 , size_written);
    }
    if (ft_putchar(nbr % 10 + 48, size_written) == -1)
        return (-1);
    return (0);
}