#ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include <stdio.h>
#include <stdarg.h>
#include <unistd.h>
#include <stddef.h>  

int     ft_putchar(char c, size_t *size_written);
int     ft_putstr(char *str, size_t *size_written);
int     ft_put_xuX(unsigned int nbr, char base_flag , size_t *size_written);
int     ft_put_id(int nbr, size_t *size_written);
int     ft_putadr(void *address, size_t *size_written);
int     ft_printf(const char *elements, ...);


#endif 