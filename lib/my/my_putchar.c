/*
** EPITECH PROJECT, 2026
** my_putchar.c
** File description:
** a function that displays a character
*/
#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}
