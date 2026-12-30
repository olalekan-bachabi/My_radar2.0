/*
** EPITECH PROJECT, 2026
** my_strcmp
** File description:
** a function that reproduce the behavior of the stcmp function
*/
#include <stddef.h>

int my_strcmp(char const *s1, char const *s2)
{
    int i = 0;
    int j = 0;

    if (s1 == NULL || s2 == NULL)
        return 0;
    while (s1[i] == s2[j] && s1[i] && s2[j]) {
        i++;
        j++;
    }
    if (s1[i] != s2[j])
        return s1[i] - s2[j];
    else
        return 0;
}
