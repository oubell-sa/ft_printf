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

int	ft_put_id(int nb, size_t *size_written)
{
	long	nbr;

	nbr = nb;
	if (nbr < 0)
	{
		if (ft_putchar('-', size_written) == -1)
			return (-1);
		nbr = -nbr;
	}
	if (nbr >= 10)
	{
		if (ft_put_id(nbr / 10, size_written) == -1)
			return (-1);
	}
	if (ft_putchar(nbr % 10 + 48, size_written) == -1)
		return (-1);
	return (0);
}
