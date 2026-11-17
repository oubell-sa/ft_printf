NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
RCS = ft_printf.c ft_putadr.c ft_put_id.c ft_put_xuX.c ft_putchar.c ft_putstr.c
OBJ = $(RCS:.c=.o)

all : $(NAME)
$(NAME) : $(OBJ)
	ar rcs $(NAME) $(OBJ)
%.o:%.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@
clean :
	rm -f $(OBJ)
fclean : clean
	rm -f $(NAME)
re : fclean all
.PHONY : clean



