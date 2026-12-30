/*
** EPITECH PROJECT, 2026
** my_getnbr
** File description:
** a function that returns a number, sent to the function as a string
*/

#include <limits.h>

int my_getpos(char const *str)
{
    int i = 0;

    while (str[i] == '+' || str[i] == '-' || str[i] == ' ') {
        if (str[i] == '-') {
            i++;
            continue;
        }
        if (str[i] == ' ') {
            i++;
            continue;
        }
        if (str[i] == '+') {
            i++;
            continue;
        }
    }
    return i;
}

int my_getsign(char const *str)
{
    int i = 0;
    int sign = 1;

    while (str[i] == '+' || str[i] == '-' || str[i] == ' ') {
        if (str[i] == '-') {
            sign *= -1;
            i++;
            continue;
        }
        if (str[i] == ' ') {
            i++;
            continue;
        }
        if (str[i] == '+') {
            i++;
            continue;
        }
    }
    return sign;
}

int my_getnbr(char const *str)
{
    int i = my_getpos(str);
    int sign = my_getsign(str);
    int nbr = 0;
    int seg = INT_MAX / 10;

    while ((str[i] >= '0' && str[i] <= '9') || str[i] == ' ') {
        if (str[i] == ' ') {
            i++;
            continue;
        }
        if (nbr > seg || (nbr == seg && str[i] - '0' > 7))
            return 0;
        nbr = (nbr * 10) + str[i] - '0';
        i++;
    }
    nbr *= sign;
    return nbr;
}
