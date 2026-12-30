/*
** EPITECH PROJECT, 2026
** utils.c
** File description:
** utils.c
*/
#include <stdlib.h>
#include <dirent.h>
#include <stdio.h>
#include "my.h"

int check_words(char const *str, in_t *x,
    addr_t *y, char *delimiter)
{
    if (is_valid_character(str[x->k], delimiter) && !((*(y->in_word)))) {
        (*(y->counter))++;
        (*(y->in_word)) = 1;
        if (*(y->counter) == x->i)
            return -2;
    } else if (!is_valid_character(str[x->k], delimiter))
        (*(y->in_word)) = 0;
    return 0;
}

int check_words2(char const *str, int i, addr_t *y,
    char *delimiter)
{
    if (is_valid_character(str[i], delimiter) && !(*(y->in_word))) {
        (*(y->counter))++;
        (*(y->in_word)) = 1;
    } else if (!is_valid_character(str[i], delimiter)) {
        (*(y->in_word)) = 0;
    }
    return 0;
}

int tab_len(char **tab)
{
    int i = 0;

    for (; tab[i]; i++);
    return i;
}

void free_array(char **str)
{
    if (!str)
        return;
    for (int i = 0; str[i]; i++)
        free(str[i]);
    free(str);
}
