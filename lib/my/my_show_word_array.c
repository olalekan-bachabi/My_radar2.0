/*
** EPITECH PROJECT, 2026
** my_show_word_array.c
** File description:
** a function that displays the content of an array of words
*/
#include "my.h"
#include <stdlib.h>

int my_show_word_array(char *const *tab)
{
    int i;
    int j;

    for (i = 0; tab[i] != NULL; i++) {
        for (j = 0; tab[i][j] != '\0'; j++) {
            my_putchar(tab[i][j]);
        }
        my_putchar('\n');
    }
    return 0;
}
