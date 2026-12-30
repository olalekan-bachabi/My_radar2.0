/*
** EPITECH PROJECT, 2026
** my_str_islower.c
** File description:
** a function that returns 1 if the string passed as
** parameter only contains lowercase alphabetical
** characters and 0 otherwise
*/

int my_str_islower(char const *str)
{
    int i = 0;
    int c = 0;

    while (str[i] != '\0') {
        i++;
    }
    if (i == 0)
        return 1;
    i = 0;
    while (str[i] != '\0') {
        if (!(str[i] >= 'a' && str[i] <= 'z'))
            c++;
        i++;
    }
    if (c != 0)
        return 0;
    else
        return 1;
}
