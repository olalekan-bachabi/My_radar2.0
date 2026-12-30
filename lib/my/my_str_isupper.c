/*
** EPITECH PROJECT, 2026
** my_str_isupper.c
** File description:
** a function that returns 1 if the string passed as
** parameter only contains uppercase alphabetical
** characters and 0 otherwise
*/

int my_str_isupper(char const *str)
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
        if (!(str[i] >= 'A' && str[i] <= 'Z'))
            c++;
        i++;
    }
    if (c != 0)
        return 0;
    else
        return 1;
}
