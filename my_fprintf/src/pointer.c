/*
** EPITECH PROJECT, 2026
** pointer flag
** File description:
** cree a flag pointer
*/

#include <stdarg.h>
#include <unistd.h>
#include <limits.h>
#include "../include/my_fprintf.h"

int my_fhexa_lower(int fd, unsigned int n)
{
    char *base = "0123456789abcdef";

    if (n >= 16) {
        my_fhexa_lower(fd, n / 16);
    }
    my_fputchar(fd, base[n % 16]);
    return 0;
}

int my_fhexa_upper(int fd, unsigned int n)
{
    char *base = "0123456789ABCDEF";

    if (n >= 16) {
        my_fhexa_upper(fd, n / 16);
    }
    my_fputchar(fd, base[n % 16]);
    return 0;
}

int fhexa(int fd, unsigned long n)
{
    char *base = "0123456789abcdef";

    if (n >= 16) {
        fhexa(fd, n / 16);
    }
    my_fputchar(fd, base[n % 16]);
    return 0;
}

int my_faffpointer(int fd, void *ptr)
{
    unsigned long addr;

    addr = (unsigned long)ptr;
    my_fputstr(fd, "0x");
    fhexa(fd, addr);
    return 0;
}
