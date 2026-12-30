##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## For compile the library
##

CC	=	clang

CFLAGS	=	-Wall -Werror -Wextra

NAME	=	libmyfprintf.a

SRC	=	src/my_putstr.c	\
		src/my_put_nbr.c	\
		src/my_putchar.c	\
		src/octal_nbr.c	\
		src/decimal.c	\
		src/flags.c	\
		src/my_fprintf.c	\
		src/pointer.c	\
		src/float.c	\
		src/short_flags.c	\
		src/short.c	\
		src/long.c	\
		src/long_flags.c	\
		src/uppexpnt.c	\
		src/lowexpnt.c	\
		src/count_ext.c	\
		src/putthenb.c

OBJ	=	$(SRC:.c=.o)

all:	$(NAME)

$(NAME):	$(OBJ)
	ar rsc $(NAME) $(OBJ)
	cp libmyfprintf.a ../

clean:
	find . -type f \( -name "*~" -o	\
			-name "*#" \) -delete
	rm -f $(OBJ) *.gcda *.gcno

fclean: clean
	rm -f $(NAME)

re:	fclean all
