/*
** EPITECH PROJECT, 2026
** my_swap.c
** File description:
** a function tha swaps the two integers, whose adresses
** are given as a parameter
*/
void my_swap(int *a, int *b)
{
    int temp = *a;

    *a = *b;
    *b = temp;
}
