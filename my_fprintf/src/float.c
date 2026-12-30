/*
** EPITECH PROJECT, 2026
** float
** File description:
** display flag float
*/

#include <stdio.h>
#include "../include/my_fprintf.h"

int fputfloat(int fd, double nb)
{
    int etr;
    double dcml;
    int n;

    if (nb < 0) {
        my_fputchar(fd, '-');
        nb = -nb;
    }
    etr = (int)nb;
    dcml = nb - etr;
    my_fput_nbr(fd, etr);
    my_fputchar(fd, '.');
    for (n = 0; n < 6; n++) {
        dcml *= 10;
        my_fput_nbr(fd, (int)dcml);
        dcml = dcml - (int)dcml;
        dcml = (float)dcml;
    }
    return 0;
}
