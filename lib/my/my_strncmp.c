/*
** EPITECH PROJECT, 2026
** my_strncmp.c
** File description:
** a function that reproduces the behaviour of the strncmp function
*/
#include <stdio.h>

int my_strncmp(char const *s1, char const *s2, int n)
{
    int i = 0;
    int j = 0;

    while (s1[i] == s2[j] && (s1[i] && s2[j]) && (i < n && j < n)) {
        i++;
        j++;
    }
    if (!s1[i] && s2[j]) {
        i--;
        j--;
    }
    if (s1[i] != s2[j])
        return s1[i] - s2[j];
    else
        return 0;
}
