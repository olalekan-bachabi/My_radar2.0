/*
** EPITECH PROJECT, 2026
** My_radar2.0
** File description:
** parsing.c
*/

#include "../include/radar.h"
#include "../include/my.h"

void clean_line(char **line)
{
    if ((*line)[my_strlen(*line) - 1] == '\n')
        (*line)[my_strlen(*line) - 1] = '\0';
}

static int is_not_entity(const char *s)
{
    if (!s)
        return 1;
    return (my_strcmp(s, "A") && my_strcmp(s, "T"));
}

int verifications(char **tab)
{
    if (!tab)
        return ERR_STATUS;
    if (tab[0] && is_not_entity(tab[0])) {
        my_fprintf(2, "Unknown entity\n");
        return ERR_STATUS;
    }
    for (int i = 1; tab[i]; i++)
        if (!my_str_isnum(tab[i])) {
            my_fprintf(2, "Invalid entity line\n");
            return ERR_STATUS;
        }
    return EXIT_CODE;
}

char **reading_loop(FILE *str)
{
    char **tab = NULL;
    char *line = NULL;
    size_t len = 0;

    while (getline(&line, &len, str) != -1) {
        clean_line(&line);
        tab = my_str_to_word_array(line, " \t");
        if (!tab)
            return NULL;
        if (verifications(tab) != EXIT_CODE) {
            free_array(tab);
            return NULL;
        }
    }
    return tab;
}

int file_extension(const char *path)
{
    int len = my_strlen(path);
    int offset = len - 4;

    if (!my_strcmp(path + offset, ".rdr")) {
        return EXIT_CODE;
    } else {
        my_fprintf(2, "Wrong file extension for script\n");
        return ERR_STATUS;
    }
}

int parsing(const char *path, datas_A_t **A_list,
        datas_T_t **T_list)
{
    FILE *stream;
    char **tab;

    if (file_extension(path) != EXIT_CODE)
        return ERR_STATUS;
    stream = fopen(path, "r");
    if (!stream) {
        my_fprintf(2, "Opening file failed\n");
        return ERR_STATUS;
    }
    tab = reading_loop(stream);
    (void)fclose(stream);
    if (!tab)
        return ERR_STATUS;
    return data_saving(tab, A_list, T_list);
}
