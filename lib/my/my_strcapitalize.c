/*
** EPITECH PROJECT, 2026
** my_strcapitalize.c
** File description:
** a function that capitalize the first letter of each word
*/

#include <stddef.h>
#include <stdio.h>
#include <string.h>
char *my_strcapitalize(char *str)
{
    int i = 0;

    while (str[i] != '\0') {
        if ((str[i] >= 'a' && str[i] <= 'z') &&
            (i == 0 || (!((str[i - 1] >= 'a' && str[i - 1] <= 'z') ||
                        (str[i - 1] >= 'A' && str[i - 1] <= 'Z')))))
            str[i] = str[i] - 32;
        i++;
    }
    return str;
}
