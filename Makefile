##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Makefile
##

CC	=	clang

NAME	=	my_radar

SRC	=	$(addprefix src/,	\
			radar.c	\
			parsing.c	\
			parsing2.c	\
			A_list.c	\
			T_list.c)

MAIN	=	src/main.c

M_OBJ	=	src/main.o

LIB	=	-L./ -lmy -lmyfprintf

CSFML	=	$(HOME)/csfml2

CPPFLAGS	+=	-isystem $(CSFML)/include

LIB	+=	-Wl,-rpath,$(CSFML)/lib

LIB	+=	-L$(CSFML)/lib -lcsfml-graphics -lcsfml-window \
			-lcsfml-system -lcsfml-audio

OBJ	=	$(SRC:.c=.o)

TESTS	=	$(addprefix tests/,	\
			test_parsing.c)

all:	$(NAME)

$(NAME): $(M_OBJ) $(OBJ)
	make -C my_fprintf
	make -C lib/my
	$(CC) $(CPPFLAGS) -o $(NAME) $(SRC) $(MAIN) $(LIB) -g3

clean:
	find . -type f \( -name "*.o" -o	\
			-name "*.#" -o	\
			-name "*˜" -o	\
			-name "*.a" -o	\
			-name ".DS_Store"	\
			-name "*.gcno" -o	\
			-name "*.gcda"	\) -delete
	find . -type f -name ".DS_Store" -delete
	find . -type d -name "*.dSYM" -prune -exec rm -rf {} +


fclean: clean
	rm -f $(NAME)
	rm -f unit_tests
	rm -f libmy.a

re: fclean all

unit_tests: fclean $(NAME)
	$(CC) $(CPPFLAGS) -o unit_tests $(SRC) $(TESTS) $(LIB) -lcriterion --coverage

tests_run: unit_tests
	./unit_tests
