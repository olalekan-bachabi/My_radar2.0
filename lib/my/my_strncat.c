/*
** EPITECH PROJECT, 2026
** my_strncat.c
** File description:
** a function that concatenates n characters of the
** src string to the end of the dest string
*/

char *my_strncat(char *dest, char const *src, int nb)
{
    int i = 0;
    int j = 0;

    while (dest[i] != '\0')
        i++;
    while (src[j] != '\0' && j < nb) {
        dest[i] = src[j];
        i++;
        j++;
    }
    return dest;
}
