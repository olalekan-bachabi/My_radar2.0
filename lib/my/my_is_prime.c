/*
** EPITECH PROJECT, 2026
** my_Is_prime
** File description:
** a function that returns 1 if the number is prime and 0 if not
*/
int my_is_prime(int nb)
{
    int i;
    int n = 0;
    int z;

    if (nb <= 1) {
        return 0;
    }
    for (i = 1; i <= nb + 1; i++) {
        z = nb % i;
        if (z == 0) {
            n++;
        }
    }
    if (n == 2)
        return 1;
    else
        return 0;
}
