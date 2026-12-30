/*
** EPITECH PROJECT, 2026
** my_printf
** File description:
** creat the real
*/

#include "../include/my_fprintf.h"
#include <stdarg.h>
#include <unistd.h>
#include <stdio.h>

int my_fshort(int fd, const char *format, va_list print, int *i)
{
    int count = 0;

    if (format[*i + 1] != 'h' && format[*i + 1] != 'l') {
        ++(*i);
        count += simple_flags(fd, format[*i], print);
    }
    if (format[*i + 1] == 'h') {
        *i = *i + 2;
        short_flags(fd, format[*i], print);
    }
    if (format[*i + 1] == 'l') {
        *i = *i + 2;
        long_flags(fd, format[*i], print);
    }
    return count;
}

int my_fprintf(int fd, const char *format, ...)
{
    int i;
    int count = 0;
    va_list print;

    if (format == NULL) {
        return -1;
    }
    va_start(print, format);
    for (i = 0; format[i] != '\0'; i++) {
        if (format[i] == '%') {
            my_fshort(fd, format, print, &i);
        } else {
            count += write(fd, &format[i], 1);
        }
    }
    va_end(print);
    return count;
}
