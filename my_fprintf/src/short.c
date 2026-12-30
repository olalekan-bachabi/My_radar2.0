/*
** EPITECH PROJECT, 2026
** short_int
** File description:
** short
*/

#include <unistd.h>
#include "../include/my_fprintf.h"
#include <limits.h>

int my_fput_short(int fd, short int nb)
{
    if (nb < 0) {
        my_fputchar(fd, '-');
        nb = -nb;
    }
    if (nb >= 10) {
        my_fput_short(fd, nb / 10);
    }
    my_fputchar(fd, nb % 10 + '0');
    return 0;
}

int fdecimal_short(int fd, unsigned short int n)
{
    if (n >= 10) {
        fdecimal_short(fd, n / 10);
    }
    my_fputchar(fd, n % 10 + '0');
    return 0;
}

int foctal_short(int fd, unsigned short int nb)
{
    if (nb >= 8) {
        foctal_short(fd, nb / 8);
    }
    my_fputchar(fd, nb % 8 + '0');
    return 0;
}

int fhexa_lower_short(int fd, unsigned short int n)
{
    char *base = "0123456789abcdef";

    if (n >= 16) {
        fhexa_lower_short(fd, n / 16);
    }
    my_fputchar(fd, base[n % 16]);
    return 0;
}

int fhexa_upper_short(int fd, unsigned short int n)
{
    char *base = "0123456789ABCDEF";

    if (n >= 16) {
        fhexa_upper_short(fd, n / 16);
    }
    my_fputchar(fd, base[n % 16]);
    return 0;
}
