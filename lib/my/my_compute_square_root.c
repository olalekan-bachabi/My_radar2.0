/*
** EPITECH PROJECT, 2026
** my_compute_square_root.c
** File description:
** a function that returns the square root (if it's a whole
** number and 0 if isn't) of the number given as argument
*/

int my_compute_square_root(int nb)
{
    int i = 1;
    int sq_root = 1;

    if (nb == 0 || nb == 1)
        return nb;
    while (sq_root < nb) {
        i++;
        sq_root = i * i;
    }
    if ((i * i) == nb)
        return i;
    return 0;
}
