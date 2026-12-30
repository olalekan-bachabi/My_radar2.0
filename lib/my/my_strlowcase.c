/*
** EPITECH PROJECT, 2026
** my_strlowcase.c
** File description:
** a function that puts every letter of every word in it in lowercase
*/

#include <stddef.h>

char *my_strlowcase(char *str)
{
    int i = 0;

    while (str[i] != '\0') {
        if (str[i] <= 'Z' && str[i] >= 'A')
            str[i] = str[i] + 32;
        i++;
    }
    return str;
}
