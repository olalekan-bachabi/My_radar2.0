/*
** EPITECH PROJECT, 2026
** flag
** File description:
** display nbr
*/

#include <unistd.h>
#include "../include/my_fprintf.h"
#include <unistd.h>
#include <limits.h>

unsigned int foctal(int fd, unsigned int nb)
{
    if (nb >= 8) {
        foctal(fd, nb / 8);
    }
    my_fputchar(fd, nb % 8 + '0');
    return 0;
}
