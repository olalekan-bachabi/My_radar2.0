/*
** EPITECH PROJECT, 2026
** my_compute_power_rec
** File description:
** a recursive function that returns the first
** argument raised to the power p
*/

#include <limits.h>

int my_compute_power_rec(int nb, int p)
{
    if (p == 0)
        return 1;
    else if (p < 0)
        return 0;
    if (nb == 1)
        return 1;
    nb *= my_compute_power_rec(nb, p - 1);
    if (nb < INT_MIN || nb > INT_MAX)
        return 0;
    return nb;
}
