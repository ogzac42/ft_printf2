name = libftprintf.a
CC = cc
FLAG = -Wall -Wextra -Werror

SRC = ft_printf_char.c ft_printf_hex.c ft_printf_integer.c \
		ft_printf_pointer.c ft_printf_unsigned_intiger.c \
		ft_printf_utiles.c

all: libftprintf.a
	ar rca 
%.o:%.c ft_printf.h
	(CC) (FLAG) -c 
clean:
	rm -rf *.c
fclean: clean
	rm -rf libftprintf.a
re:
.PHONY: all clean fclean re