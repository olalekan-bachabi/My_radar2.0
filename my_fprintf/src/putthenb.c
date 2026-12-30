/*
** EPITECH PROJECT, 2026
** putthenb
** File description:
** display
*/

#include <unistd.h>
#include "../include/my_fprintf.h"

int fputthenb(int fd, double nb)
{
    if (nb == 0) {
        my_fputstr(fd, "0.000000e+00");
        return 0;
    }
    while (nb >= 10) {
        nb /= 10;
    }
    while (nb < 1) {
        nb *= 10;
    }
    fputfloat(fd, nb);
    return 0;
}
