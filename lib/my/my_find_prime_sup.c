/*
** EPITECH PROJECT, 2026
** my_find_prime_sup
** File description:
** a function that returns the smallest prime number
** that is greather than, or equal to the number given as parameter
*/
#include "my.h"
int my_sub_prime_sup(int i, int nb)
{
    if (i == 0) {
        nb++;
        return nb;
    } else
        return nb;
}

int my_find_prime_sup(int nb)
{
    int i = my_is_prime(nb);

    if (i == 1)
        return nb;
    else {
        nb++;
        while (i == 0) {
            i = my_is_prime(nb);
            nb = my_sub_prime_sup(i, nb);
        }
        return nb;
    }
}
