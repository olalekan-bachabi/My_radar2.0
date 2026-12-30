/*
** EPITECH PROJECT, 2026
** my_putstr
** File description:
** function that displays one-by-one the characters of a string
*/

#include <unistd.h>
#include "../include/my_fprintf.h"

int my_fputstr(int fd, char const *str)
{
    int n;

    for (n = 0; str[n] != '\0'; n++) {
        my_fputchar(fd, str[n]);
    }
    return 0;
}
