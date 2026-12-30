/*
** EPITECH PROJECT, 2026
** My_radar2.0
** File description:
** parsing2.c
*/

#include "../include/my.h"
#include "../include/radar.h"

int data_saving(char **s, datas_A_t **A_list, datas_T_t **T_list)
{
    if (!s)
        return ERR_STATUS;
    if (!s[0])
        return ERR_STATUS;
    if (!my_strcmp(s[0], "A")) {
        if (tab_len(s) != 7)
            return ERR_STATUS;
        return add_node(A_list, s);
    }
    if (tab_len(s) != 4)
        return ERR_STATUS;
    return add_node_t(T_list, s);
}
