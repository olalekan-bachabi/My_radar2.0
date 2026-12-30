/*
** EPITECH PROJECT, 2026
** utils.c
** File description:
** utils.c
*/

#include "my.h"
#include <stdlib.h>
int is_valid_character(char c, char *delimiter)
{
    int i = 0;

    for (; delimiter[i]; i++) {
        if (c == delimiter[i])
            return 0;
    }
    return 1;
}

int get_n_word(char const *str, char *delimiter)
{
    int counter = 0;
    int in_word = 0;
    addr_t l = {.counter = &counter, .in_word = &in_word};

    if (str == NULL)
        return 0;
    for (int i = 0; str[i] != '\0'; i++)
        check_words2(str, i, &l, delimiter);
    return counter;
}

char *sub_get_word(char const *str, int k, char *delimiter)
{
    int lgh = 0;
    char *word;

    for (; str[k + lgh] && is_valid_character(str[k + lgh], delimiter); lgh++);
    word = malloc(sizeof(char) * (lgh + 1));
    if (!word)
        return NULL;
    for (int j = 0; j < lgh; j++)
        word[j] = str[k + j];
    word[lgh] = '\0';
    return word;
}

char *get_word(char const *str, int i, char *delimiter)
{
    int count_word = -1;
    int in_word = 0;
    int k = 0;
    in_t x;
    addr_t y = {.counter = &count_word, .in_word = &in_word};

    for (; str[k] != '\0'; k++) {
        x = (in_t){i, k};
        if (check_words(str, &x, &y, delimiter) == -2)
            break;
    }
    return sub_get_word(str, k, delimiter);
}

char **my_str_to_word_array(char const *str, char *delimiter)
{
    int n = get_n_word(str, delimiter);
    int i = 0;
    char **tab = malloc(sizeof(char *) * (n + 1));

    if (!tab)
        return NULL;
    for (i = 0; i < n; i++) {
        tab[i] = get_word(str, i, delimiter);
    }
    tab[i] = NULL;
    return tab;
}
