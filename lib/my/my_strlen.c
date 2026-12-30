/*
** EPITECH PROJECT, 2026
** my_strlen.c
** File description:
** a function that counts and returns the number of characters
** found in the string passed as parameter
*/

#include <stdlib.h>

int my_strlen(char const *str)
{
    int i = 0;

    if (str == NULL)
        return 0;
    while (str[i] != '\0') {
        i++;
    }
    return i;
}
