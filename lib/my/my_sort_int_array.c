/*
** EPITECH PROJECT, 2026
** my_swap_int_array.c
** File description:
** a function that sorts an integer array in ascending order
*/

int get_idxmin(int *array, int size)
{
    int i = 0;
    int idxMin = 0;

    while (i < size) {
        if (array[i] < array[idxMin]) {
            idxMin = i;
        }
        i++;
    }
    return idxMin;
}

void my_swap_int(int *a, int *b)
{
    int temp = *a;

    *a = *b;
    *b = temp;
}

void my_sort_int_array(int *array, int size)
{
    int i = 0;
    int relativeIdx;
    int absoluteIdx;

    while (i < size) {
        relativeIdx = get_idxmin(&array[0] + i, size - i);
        absoluteIdx = relativeIdx + i;
        if (array[i] != array[absoluteIdx]) {
            my_swap_int(&array[i], &array[absoluteIdx]);
        }
        i++;
    }
    return;
}
