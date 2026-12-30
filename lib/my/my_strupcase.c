/*
** EPITECH PROJECT, 2026
** my_strupcase.c
** File description:
** a function that puts every letter of every word in it in uppercase
*/

#include <stddef.h>

char *my_strupcase(char *str)
{
    int i = 0;

    while (str[i] != '\0') {
        if (str[i] <= 'z' && str[i] >= 'a')
            str[i] = str[i] - 32;
        i++;
    }
    return str;
}
