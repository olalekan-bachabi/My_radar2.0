/*
** EPITECH PROJECT, 2026
** exponnent
** File description:
** loxer exponnent
*/
#include <unistd.h>
#include "../include/my_fprintf.h"

int my_flowexp(int fd, double nb)
{
    if (nb == 0) {
        fputthenb(fd, nb);
    } else if (nb < 0) {
        my_fputchar(fd, '-');
        nb = -nb;
        fputthenb(fd, nb);
        my_fputchar(fd, 'e');
        fcount_exp(fd, nb);
    } else {
        fputthenb(fd, nb);
        my_fputchar(fd, 'e');
        fcount_exp(fd, nb);
    }
    return 0;
}
