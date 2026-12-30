/*
** EPITECH PROJECT, 2026
** long
** File description:
** display long
*/

#include <unistd.h>
#include "../include/my_fprintf.h"
#include <limits.h>

int my_fput_long(int fd, long int nb)
{
    if (nb < 0) {
        my_fputchar(fd, '-');
        nb = -nb;
    }
    if (nb >= 10) {
        my_fput_long(fd, nb / 10);
    }
    my_fputchar(fd, nb % 10 + '0');
    return 0;
}

int fdecimal_long(int fd, unsigned long int n)
{
    if (n >= 10) {
        fdecimal_long(fd, n / 10);
    }
    my_fputchar(fd, n % 10 + '0');
    return 0;
}

int foctal_long(int fd, unsigned long int nb)
{
    if (nb >= 8) {
        foctal_long(fd, nb / 8);
    }
    my_fputchar(fd, nb % 8 + '0');
    return 0;
}

int fhexa_lower_long(int fd, unsigned long int n)
{
    char *base = "0123456789abcdef";

    if (n >= 16) {
        fhexa_lower_long(fd, n / 16);
    }
    my_fputchar(fd, base[n % 16]);
    return 0;
}

int fhexa_upper_long(int fd, unsigned long int n)
{
    char *base = "0123456789ABCDEF";

    if (n >= 16) {
        fhexa_upper_long(fd, n / 16);
    }
    my_fputchar(fd, base[n % 16]);
    return 0;
}
