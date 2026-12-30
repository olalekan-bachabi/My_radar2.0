/*
** EPITECH PROJECT, 2026
** my_strcat.c
** File description:
** a function that reproduces the behaviour of the strcat function
*/

#include <stdlib.h>

char *my_strcat(char *dest, char const *src)
{
    int i = 0;
    int j = 0;

    if (!dest || !src)
        return NULL;
    while (dest[i] != '\0')
        i++;
    while (src[j] != '\0') {
        dest[i] = src[j];
        j++;
        i++;
    }
    dest[i] = '\0';
    return dest;
}
