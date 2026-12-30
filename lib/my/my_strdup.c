/*
** EPITECH PROJECT, 2026
** my_strdup.c
** File description:
** a function that allocates memory amd copies
** the string given as argument
*/
#include <stdlib.h>

#include "my.h"

char *my_strdup(char const *src)
{
    int i;
    char *dest = malloc(sizeof(char) * (my_strlen(src) + 1));

    if (dest == NULL)
        return NULL;
    if (src == NULL)
        return NULL;
    for (i = 0; src[i] != '\0'; i++)
        dest[i] = src[i];
    dest[i] = '\0';
    return dest;
}
