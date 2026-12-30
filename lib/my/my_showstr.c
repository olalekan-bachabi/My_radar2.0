/*
** EPITECH PROJECT, 2026
** my_showstr.c
** File description:
** a function that prints a string and returns 0
*/

#include <unistd.h>

static void my_putchar(char c)
{
    write(1, &c, 1);
}

static void my_puthex(int nb)
{
    if (nb >= 16) {
        my_puthex(nb / 16);
        my_puthex(nb % 16);
    }
    if (nb >= 10 && nb <= 15)
        my_putchar(nb + 87);
    my_putchar(nb + '0');
}

int my_showstr(char const *str)
{
    int i = 0;

    while (str[i]) {
        write(1, &str[i], 1);
        if (!(str[i] <= 126 && str[i] >= 32))
            my_puthex(str[i]);
        i++;
    }
    return 0;
}
