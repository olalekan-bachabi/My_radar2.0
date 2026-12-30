/*
** EPITECH PROJECT, 2026
** my_putchar
** File description:
** function displays one character
*/

#include <unistd.h>

int my_fputchar(int fd, char c)
{
    return write(fd, &c, 1);
}
