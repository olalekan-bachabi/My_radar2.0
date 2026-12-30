/*
** EPITECH PROJECT, 2026
** my_strncpy
** File description:
** a function that copies n characters from a string into another
*/

#include "my.h"
#include <stdlib.h>

char *my_strncpy(char *dest, char const *src, int n)
{
    int i = 0;

    if (src == NULL)
        return NULL;
    while (src[i] && i < n) {
        dest[i] = src[i];
        i++;
    }
    while (i < n) {
        dest[i] = '\0';
        i++;
    }
    return dest;
}
