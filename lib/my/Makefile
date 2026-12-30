##
## EPITECH PROJECT, 2026
## makefile
## File description:
## a makefile for our librairy
##

CC = clang
CFLAGS = -Wall -Werror -Wextra
SRC = *.c
OBJ = *.o

all:
	cp my.h ../../include/
	$(CC) $(CFLAGS) -c $(SRC)
	ar -r -c -s libmy.a $(OBJ)
	cp libmy.a ../../
clean:
	$(RM) $(OBJ)
	rm -f *~
	rm -f *#
	rm -f *.pch
fclean: clean
	rm -f *.a
re: fclean all
