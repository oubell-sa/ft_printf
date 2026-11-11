#include "ft_printf.h"

void	ft_manage_flags(char flag, va_list *ap, size_t *size_written)
{
	if (flag == 'c')
		ft_putchar(va_arg(*ap, int), size_written);
	else if (flag == 's')
		ft_putstr(va_arg(*ap, char *), size_written);
	else if (flag == 'p')
		ft_putadr(va_arg(*ap, void *), size_written);
	else if (flag == 'd' || flag == 'i')
		ft_putnbr_id(va_arg(*ap, int), size_written);
	else if (flag == 'x' || flag == 'X')
		ft_putnbr_xX(va_arg(*ap, unsigned int), flag, size_written);
}

int	ft_isflag(char flag)
{
	if (flag == 's' || flag == 'i' || flag == 'i' 
		|| flag == 'd' || flag == 'p' || flag == 'u' 
		|| flag == 'x' || flag == 'X' || flag == 'c')
		return (1);
	return (0);
}

int	ft_printf(const char *elements, ...)
{
	size_t	i;
	size_t	size_written; 		
	va_list	ap;
	
	va_start(ap, elements);
	i = 0;
	size_written = 0;
	while (elements[i])
	{
		if (elements[i] == '%' && elements[i + 1])
		{
			i++;
			if (ft_isflag(elements[i]) == 1)
			{
				ft_manage_flags(elements[i], &ap, &size_written);
				i++;
			}
			if (elements[i - 1] == '%')
			{
				while(elements[i] == '%' && elements[i + 1] == '%')
				{	
					i++;
					ft_putchar('%', &size_written);
				}
			}
		}
		else if(elements[i])
		{
				ft_putchar(elements[i], &size_written);
				i++;
		}
		
	}
	va_end(ap);
	return (size_written);
}
#include <fcntl.h>
int	main()
{
	//int b = 2700;
	
	close (1);
	printf("%c\n", 'b');
	int c = fflush(stdout);
	dprintf(2, "%d", c);
	//printf("qbcd% //(9damo null terminator)"); should print the string but returns -1
}