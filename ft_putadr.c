#include "ft_printf.h"

void    ft_manage_putadr(unsigned long long addr, size_t *size_written)
{
    char base [16] = "0123456789abcdef";

    if (addr >= 16)
    {
        ft_manage_putadr(addr / 16 , size_written);
    }
    ft_putchar(base[addr % 16] , size_written);

}

void	ft_putadr(void *address, size_t *size_written)
{
    unsigned long long addr;

    ft_putstr("0x", size_written);
    ft_manage_putadr((unsigned long long)address, size_written);

}