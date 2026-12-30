/*
** EPITECH PROJECT, 2026
** my_revstr
** File description:
** a function that reverses a string
*/

char *my_revstr(char *str)
{
    int i = 0;
    int j = 0;
    char temp;

    while (str[j] != '\0')
        j++;
    j--;
    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
    return str;
}
