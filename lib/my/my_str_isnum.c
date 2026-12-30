/*
** EPITECH PROJECT, 2026
** my_str_isnum.c
** File description:
** a function that returns 1 if the string passes as
** parameter only contains digits and 0 if it don't
*/

int is_digit(char c)
{
    if (c <= '9' && c >= '0')
        return 1;
    return 0;
}

int my_str_isnum(char const *str)
{
    for (int i = 0; str[i]; i++)
        if (!is_digit(str[i]))
            return 0;
    return 1;
}
