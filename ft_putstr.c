/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:26:18 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/18 14:26:19 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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