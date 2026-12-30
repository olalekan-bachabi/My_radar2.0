/*
** EPITECH PROJECT, 2026
** my_put_nbr.c
** File description:
** a function that displays the number given as a parameter
*/

#include "my.h"

long int my_print_negint(long int n)
{
    if (n < 0) {
        my_putchar('-');
        n = -n;
    }
    return n;
}

int my_put_nbr(int nb)
{
    long int n = nb;

    n = my_print_negint(n);
    if (n >= 10) {
        my_put_nbr(n / 10);
    }
    my_putchar('0' + n % 10);
    return 0;
}
