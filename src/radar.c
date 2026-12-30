/*
** EPITECH PROJECT, 2026
** My_radar2.0
** File description:
** radar.c
*/


#include "../include/my.h"
#include "../include/radar.h"

void usage()
{
    my_fprintf(1, "Air trafic simulation panel\n\
USAGE\n\
  ./my_radar [OPTIONS] path_to_script\n\
    path_to_script    The path to the script file.\n\
OPTIONS\n\
  -h                 print the usage and quit.\n\
USER INTERACTIONS\n\
  'L' key        enable/disable hitboxes and areas.\n\
  'S' key        enable/disable sprites.\n");
}

int radar(const char *path)
{
    datas_A_t *list = NULL;
    datas_T_t *list2 = NULL;

    if (parsing(path, &list, &list2) == ERR_STATUS)
        return ERR_STATUS;
    return EXIT_CODE;
}
