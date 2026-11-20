/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:26:13 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/18 14:26:14 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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