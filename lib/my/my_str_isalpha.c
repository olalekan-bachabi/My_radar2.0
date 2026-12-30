/*
** EPITECH PROJECT, 2026
** my_str_isalpha.c
** File description:
** a function that return 1 if the string passed as
** parameter only contains alphabetical characters and 0 if don't
*/

int my_str_isalpha(char const *str)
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
        if (!((str[i] >= 'A' && str[i] <= 'Z') ||
                (str[i] >= 'a' && str[i] <= 'z')))
            c++;
        i++;
    }
    if (c != 0)
        return 0;
    else
        return 1;
}
