/*
** EPITECH PROJECT, 2026
** my_put_nbr
** File description:
** function that displays the number given as a parameter
*/

#include <unistd.h>
#include "../include/my_fprintf.h"

int my_fput_nbr(int fd, int nb)
{
    char c;
    char a = '-';

    if ((long)nb == -2147483648) {
        my_fputstr(fd, "-2147483648");
        return 0;
    }
    if (nb < 0) {
        write(fd, &a, 1);
        nb = -nb;
    }
    if (nb >= 10) {
        my_fput_nbr(fd, nb / 10);
    }
    c = nb % 10 + '0';
    write(fd, &c, 1);
    return 0;
}
