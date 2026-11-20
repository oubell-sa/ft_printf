/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_xuX.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:26:04 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/18 14:26:05 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int     ft_manage_base_flags(unsigned int nbr, size_t *size_written, char *base, unsigned int base_lenght)
{
        if (nbr >= base_lenght)
        {
                if (ft_manage_base_flags(nbr / base_lenght , size_written, base, base_lenght) == -1)
                        return (-1);
        }
        if (ft_putchar(base[nbr % base_lenght], size_written) == -1)
                return (-1);
        return (0);
}

int	ft_put_xuX(unsigned int nbr, char base_flag, size_t *size_written)
{
        char *base;
        unsigned int     base_lenght;

        base_lenght = 0;
        base = NULL;
        if (base_flag == 'x')
        {
                base_lenght = 16;
                base = "0123456789abcdef";
        }
        else if (base_flag == 'X')
        {       
                base_lenght = 16;
                base = "0123456789ABCDEF";
        }
        else if (base_flag == 'u')
        {
                base_lenght = 10;
                base = "0123456789";
        }
        if(ft_manage_base_flags(nbr, size_written, base, base_lenght) == -1)
                return (-1);
        return (0);
}
