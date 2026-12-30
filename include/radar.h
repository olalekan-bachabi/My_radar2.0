/*
** EPITECH PROJECT, 2026
** My_radar2.0
** File description:
** radar.h
*/

#ifndef RADAR_H_
    #define RADAR_H_
    #include<stdio.h>
    #include<unistd.h>
    #include<stdlib.h>
    #include<fcntl.h>
    #include<SFML/Graphics.h>
    #include<SFML/Window.h>
    #include<SFML/Audio.h>
    #include<SFML/System.h>
    #define ERR_STATUS 84
    #define EXIT_CODE 0
    #define ARG_ERR "bad arguments: 0 given but 84 is required\nretry with -h\n"
void usage(void);
int radar(const char *path);
typedef struct point {
    int x;
    int y;
} point_t;
typedef struct air {
    point_t A;
    point_t B;
    int speed;
    int delay;
    struct air *next;
} datas_A_t;
typedef struct tower {
    point_t pos;
    int radius;
    struct tower *next;
} datas_T_t;
int parsing(const char *path, datas_A_t **A_list, datas_T_t **T_list);
int data_saving(char **s, datas_A_t **Alist, datas_T_t **Tlist);
int add_node(datas_A_t **list, char **s);
void destroy_list(datas_A_t **list);
int add_node_t(datas_T_t **list, char **s);
void destroy_list_t(datas_T_t **list);
#endif /* !RADAR_H_ */
