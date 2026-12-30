/*
** EPITECH PROJECT, 2026
** decimal
** File description:
** display usigned numbers
*/

#include "../include/my_fprintf.h"

int fdecimal(int fd, unsigned int n)
{
    if (n >= 10) {
        fdecimal(fd, n / 10);
    }
    my_fputchar(fd, n % 10 + '0');
    return 0;
}
