/*
** EPITECH PROJECT, 2026
** My_radar2.0
** File description:
** A_list.c
*/

#include "../include/radar.h"
#include "../include/my.h"

 datas_A_t *create_node(char **tab)
{
    datas_A_t *new = malloc(sizeof(datas_A_t));

    if (!new) {
        my_fprintf(2, "Allocation failed\n");
        return NULL;
    }
    new->A = (point_t){ my_getnbr(tab[1]), my_getnbr(tab[2]) };
    new->B = (point_t){ my_getnbr(tab[3]), my_getnbr(tab[4]) };
    new->speed = my_getnbr(tab[5]);
    new->delay = my_getnbr(tab[6]);
    new->next = NULL;
    return new;
}

int add_node(datas_A_t **list, char **tab)
{
    datas_A_t *new = create_node(tab);

    if (!new)
        return ERR_STATUS;
    new->next = *list;
    *list = new;
    return EXIT_CODE;
}

void destroy_list(datas_A_t **list)
{
    datas_A_t *cur = *list;
    datas_A_t *tmp;

    while (cur) {
        tmp = cur->next;
        free(cur);
        cur = tmp;
    }
    *list = NULL;
}
