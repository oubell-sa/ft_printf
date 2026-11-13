#include "ft_printf.h"

int	ft_manage_flags(char flag, va_list *ap, size_t *size_written)
{
	if (flag == 'c')
		return(ft_putchar(va_arg(*ap, int), size_written));
	else if (flag == 's')
		return(ft_putstr(va_arg(*ap, char *), size_written));
	else if (flag == 'p')
		return (ft_putadr(va_arg(*ap, void *), size_written));
	else if (flag == 'd' || flag == 'i')
		return (ft_put_id(va_arg(*ap, int), size_written));
	else if (flag == 'x' || flag == 'X' || flag == 'u')
		return (ft_put_xuX(va_arg(*ap, unsigned int), flag, size_written));
	return(0);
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
			if (elements[i] == '%')
			{
				ft_putchar('%', &size_written);
				i++;
			}
			if (ft_isflag(elements[i]) == 1)
			{
				if (ft_manage_flags(elements[i], &ap, &size_written) == -1)
				{
					va_end(ap);
					return (-1);
				}
				i++;
			}
			/*if (elements[i - 1] == '%')
			{
				while(elements[i] == '%' && elements[i + 1] == '%')
				{	
					i++;
					ft_putchar('%', &size_written);
				}
			}*/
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
/*int	main()
{
	//int b = 2700;
	
	close (1);
	printf(" %% ");
	int c = fflush(stdout);
	dprintf(2, "%d", c);
	//printf("%d", c);
	//printf("qbcd% //(9damo null terminator)"); should print the string but returns -1
}*/