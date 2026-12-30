/*
** EPITECH PROJECT, 2026
** my_strstr.c
** File description:
** a function tha reproduce the behaviour of the strstr function
*/

#include <stddef.h>

int my_strlen2(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }
    return i;
}

int my_sub_strstr(char *str, char const *to_find, int i)
{
    int j = 0;
    int k = 0;

    while (to_find[j] != '\0') {
        if (str[i + j] == to_find[j])
            k++;
        j++;
    }
    return k;
}

char *my_strstr(char *str, char const *to_find)
{
    int i = 0;
    int is_find = 0;
    int char_find;

    while (str[i] != '\0') {
        if (str[i] == to_find[0])
            char_find = my_sub_strstr(str, to_find, i);
        if (char_find == my_strlen2(to_find)) {
            is_find = 1;
            break;
        }
        i++;
    }
    if (is_find == 1)
        return (str + i);
    else
        return NULL;
}
