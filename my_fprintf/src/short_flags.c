/*
** EPITECH PROJECT, 2026
** short_flags
** File description:
** displays short
*/

#include <stdarg.h>
#include <stdio.h>
#include "../include/my_fprintf.h"

int fsht(int fd, char d, va_list display)
{
    switch (d) {
        case 'X':
            fhexa_upper_short(fd, va_arg(display, unsigned int));
            break;
        case 'd':
        case 'i':
            my_fput_short(fd, va_arg(display, int));
            break;
        default:
            return 0;
    }
    return 0;
}

int short_flags(int fd, char c, va_list display)
{
    switch (c) {
        case 'o':
            foctal_short(fd, va_arg(display, unsigned int));
            break;
        case 'u':
            fdecimal_short(fd, va_arg(display, int));
            break;
        case 'x':
            fhexa_lower_short(fd, va_arg(display, unsigned int));
            break;
        default:
            return fsht(fd, c, display);
    }
    return 0;
}
