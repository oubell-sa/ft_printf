/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:25:42 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/27 13:26:01 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_manage_flags(char flag, va_list *ap, size_t *size_written)
{
	if (flag == 'c')
		return (ft_putchar(va_arg(*ap, int), size_written));
	else if (flag == 's')
		return (ft_putstr(va_arg(*ap, char *), size_written));
	else if (flag == 'p')
		return (ft_putadr(va_arg(*ap, void *), size_written));
	else if (flag == 'd' || flag == 'i')
		return (ft_put_id(va_arg(*ap, int), size_written));
	else if (flag == 'x' || flag == 'X' || flag == 'u')
		return (ft_put_xu(va_arg(*ap, unsigned int), flag, size_written));
	else if (flag == '%')
		return (ft_putchar('%', size_written));
	else if (ft_putchar('%', size_written) == -1)
		return (-1);
	return (ft_putchar(flag, size_written));
}

int	ft_printf(const char *elements, ...)
{
	size_t	i;
	size_t	size_written;
	ssize_t	ret;
	va_list	ap;

	va_start(ap, elements);
	i = 0;
	size_written = 0;
	ret = 0;
	if (!elements)
		ret = -1;
	while (ret != -1 && elements[i])
	{
		if (elements[i] == '%' && elements[i + 1])
			ret = ft_manage_flags(elements[++i], &ap, &size_written);
		else if (elements[i] == '%' && elements[i + 1] == '\0')
			ret = -1;
		else
			ret = ft_putchar(elements[i], &size_written);
		i++;
	}
	va_end(ap);
	if (ret == -1)
		return (-1);
	return (size_written);
}
