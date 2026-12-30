/*
** EPITECH PROJECT, 2026
** uppexpnt
** File description:
** upper exponnent
*/
#include <unistd.h>
#include "../include/my_fprintf.h"

int my_fuppexp(int fd, double nb)
{
    if (nb == 0) {
        fcount_exp(fd, nb);
    } else if (nb < 0) {
        my_fputchar(fd, '-');
        nb = -nb;
        fputthenb(fd, nb);
        my_fputchar(fd, 'E');
        fcount_exp(fd, nb);
    } else {
        fputthenb(fd, nb);
        my_fputchar(fd, 'E');
        fcount_exp(fd, nb);
    }
    return 0;
}
