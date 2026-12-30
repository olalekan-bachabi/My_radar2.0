/*
** EPITECH PROJECT, 2026
** long
** File description:
** display long flags
*/


#include <stdarg.h>
#include <stdio.h>
#include "../include/my_fprintf.h"

int flng(int fd, char d, va_list display)
{
    switch (d) {
        case 'X':
            fhexa_upper_long(fd, va_arg(display, unsigned long int));
            break;
        case 'd':
        case 'i':
            my_fput_long(fd, va_arg(display, long int));
            break;
        default:
            return 0;
    }
    return 0;
}

int long_flags(int fd, char c, va_list display)
{
    switch (c) {
        case 'o':
            foctal_long(fd, va_arg(display, unsigned long int));
            break;
        case 'u':
            fdecimal_long(fd, va_arg(display, long int));
            break;
        case 'x':
            fhexa_lower_long(fd, va_arg(display, unsigned long int));
            break;
        default:
            return flng(fd, c, display);
    }
    return 0;
}
