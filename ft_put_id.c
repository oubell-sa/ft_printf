/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_id.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:25:57 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/18 14:25:58 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
    
int     ft_put_id(int nb, size_t *size_written)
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
        if (ft_put_id(nbr / 10 , size_written) == -1)
            return (-1);
    }
    if (ft_putchar(nbr % 10 + 48, size_written) == -1)
        return (-1);
    return (0);
}
//so thsi only    if (ft_putchar(nbr % 10 + 48, size_written) == -1)
//        return (-1)
//cheak the write if it fails it returns -1 but even that it continue and attemptes to write outher digits?
/*If writing '1' fails while processing 123:

ft_putchar('1') returns -1.

ft_put_id(1) returns -1.

ft_put_id(12) ignores that -1 and continues.

It attempts to write '2'.

It eventually attempts to write '3'*/