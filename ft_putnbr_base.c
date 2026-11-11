#include "ft_printf.h"

void     ft_manage_base_flags(unsigned int nbr, size_t *size_written, char *base)
{
        //char base_flag [] = "0123456789abcdef";
        if (nbr < 0)
        {
                ft_putchar('-', size_written);
                nbr = -nbr;
        }
        if (nbr > 16)
        {
                ft_manage_base_flags(nbr / 16 , size_written, base);
        }
        ft_putchar(base[nbr % 16], size_written);
}
        
void	ft_putnbr_base(unsigned int nbr, char base_flag, size_t *size_written)
{
        char *base;
        if (base_flag = 'x')
        {
                base = "0123456789abcdef";
        }
        else if (base_flag = 'X')
        {
                base = "0123456789ABCDEF";
        }
        ft_manage_base_flags(nbr, size_written, base);

}
