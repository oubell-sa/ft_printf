#include "ft_printf.h"

void	ft_putnbr_id(int nb, size_t *size_written)
{
    long nbr;

    nbr = nb;
    if (nbr < 0)
    {
        ft_putchar('-', size_written);
        nbr = -nbr;
    }
    if (nbr >= 10)
    {
        ft_putnbr_id(nbr / 10 , size_written);
    }
    ft_putchar(nbr % 10 + 48, size_written);
}