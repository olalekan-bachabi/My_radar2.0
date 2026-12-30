/*
** EPITECH PROJECT, 2026
** My_radar2.0
** File description:
** T_list.c
*/

#include "../include/radar.h"
#include "../include/my.h"

datas_T_t *create_node_t(char **s)
{
    datas_T_t *new = malloc(sizeof(*new));

    if (!new) {
        my_fprintf(2, "Allocation failed\n");
        return NULL;
    }
    new->pos = (point_t){ my_getnbr(s[1]), my_getnbr(s[2]) };
    new->radius = my_getnbr(s[3]);
    new->next = NULL;
    return new;
}

int add_node_t(datas_T_t **list, char **s)
{
    datas_T_t *new = create_node_t(s);

    if (!new)
        return ERR_STATUS;
    new->next = *list;
    *list = new;
    return EXIT_CODE;
}

void destroy_list_t(datas_T_t **list)
{
    datas_T_t *cur = *list;
    datas_T_t *tmp;

    while (cur) {
        tmp = cur->next;
        free(cur);
        cur = tmp;
    }
    *list = NULL;
}
