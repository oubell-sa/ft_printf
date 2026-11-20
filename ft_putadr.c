/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putadr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:26:10 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/18 14:26:11 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int    ft_manage_putadr(unsigned long long addr, size_t *size_written)
{
    char base [] = "0123456789abcdef";

    if (addr >= 16)
    {
        if (ft_manage_putadr(addr / 16 , size_written) == -1)
            return (-1);
    }
    if (ft_putchar(base[addr % 16] , size_written) == -1)
        return (-1);
    return (0);
}

int     ft_putadr(void *address, size_t *size_written)
{
    if (!address)
        return (ft_putstr("(nil)", size_written));
    if (ft_putstr("0x", size_written) == -1)
        return (-1);
    if (ft_manage_putadr((unsigned long long)address, size_written) == -1)
        return (-1);
    return (0);
}