/*
** EPITECH PROJECT, 2026
** my_str_isprintable.c
** File description:
** a function that returns 1 if the string passed as
** parameter only contains printable characters and 0 otherwise
*/
#include <stdio.h>
int my_str_isprintable(char const *str)
{
    int i = 0;
    int count = 0;

    while (str[i]) {
        if (!(str[i] <= 126 && str[i] >= 32))
            count++;
        i++;
    }
    if (count != 0)
        return 0;
    else
        return 1;
}
