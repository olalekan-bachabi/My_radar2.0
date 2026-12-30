/*
** EPITECH PROJECT, 2026
** flags
** File description:
** displays number
*/

#include <stdarg.h>
#include <stdio.h>
#include "../include/my_fprintf.h"

int simple_new_flags(int fd, char c, va_list display)
{
    switch (c) {
        case 'o':
            foctal(fd, va_arg(display, unsigned int));
            break;
        case 'u':
            fdecimal(fd, va_arg(display, int));
            break;
        case 'x':
            my_fhexa_lower(fd, va_arg(display, unsigned int));
            break;
        case 'X':
            my_fhexa_upper(fd, va_arg(display, unsigned int));
            break;
        case 'p':
            my_faffpointer(fd, va_arg(display, void *));
            break;
        default:
            return 0;
    }
    return 0;
}

int simple_flag(int fd, char d, va_list print)
{
    switch (d) {
        case '%':
            my_fputchar(fd, '%');
            break;
        case 'c':
            my_fputchar(fd, va_arg(print, int));
            break;
        case 's':
            my_fputstr(fd, va_arg(print, char *));
            break;
        case 'd':
        case 'i':
            my_fput_nbr(fd, va_arg(print, int));
            break;
        default:
            return simple_new_flags(fd, d, print);
            break;
    }
    return 0;
}

int simple_flagr(int fd, char c, va_list args)
{
    switch (c) {
        case 'f':
            fputfloat(fd, va_arg(args, double));
            break;
        default:
            return simple_flag(fd, c, args);
            break;
    }
    return 0;
}

int simple_flags(int fd, char c, va_list args)
{
    switch (c) {
        case 'e':
            my_flowexp(fd, va_arg(args, double));
            break;
        case 'E':
            my_fuppexp(fd, va_arg(args, double));
            break;
        default:
            return simple_flagr(fd, c, args);
            break;
    }
    return 0;
}
