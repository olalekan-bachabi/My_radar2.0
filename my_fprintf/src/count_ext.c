/*
** EPITECH PROJECT, 2026
** count_ext
** File description:
** count exposant
*/

#include <unistd.h>
#include "../include/my_fprintf.h"

int simple_signe(int fd, int exp)
{
    if (exp >= 0) {
        my_fputchar(fd, '+');
        my_fput_nbr(fd, 0);
        my_fput_nbr(fd, exp);
    } else {
        exp = -exp;
        my_fputchar(fd, '-');
        my_fput_nbr(fd, 0);
        my_fput_nbr(fd, exp);
    }
    return 0;
}

int fcount_exp(int fd, double nb)
{
    int exp = 0;

    if (nb == 0) {
        my_fputstr(fd, "0.000000E+00");
        return 0;
    }
    while (nb >= 10) {
        nb /= 10;
        exp++;
    }
    while (nb < 1) {
        nb *= 10;
        exp--;
    }
    simple_signe(fd, exp);
    return 0;
}
