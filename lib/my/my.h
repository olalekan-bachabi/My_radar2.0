/*
** EPITECH PROJECT, 2026
** my_h
** File description:
** a header of all my coded functions
*/
#ifndef MY_H
    #define MY_H
void my_putchar(char c);
int my_isneg(int nb);
int my_put_nbr(int nb);
typedef struct addr {
    int *counter;
    int *in_word;
} addr_t;
void free_array(char **str);
void my_swap(int *a, int *b);
int my_fprintf(int fd, const char *format, ...);
int my_putstr(char const *str);
int my_getnbr(char const *str);
int my_getpos(char const *str);
int my_getsign(char const *str);
void my_ifsubsitute(char const *str, int i, int sign);
int my_alpha_num(char c);
int is_valid_character(char c, char *delimiter);
int get_n_word(char const *str, char *delimiter);
char *get_word(char const *str, int i, char *delimiter);
int my_showmem(char const *str, int size);
int get_idxmin(int *array, int size);
void my_swap_int(int *a, int *b);
long int my_print_negint(long int n);
int my_sub_prime_sup(int i, int nb);
void my_sub_strncpy(char *dest, char const *src, int n);
int my_strlen2(char const *str);
int my_sub_strstr(char *str, char const *to_find, int i);
char **my_str_to_word_array(char const *str, char *delimiter);
int my_strlen(char const *str);
void my_sort_int_array(int *tab, int size);
int my_compute_power_rec(int nb, int power);
int my_compute_square_root(int nb);
int my_is_prime(int nb);
int my_find_prime_sup(int nb);
char *my_strcpy(char *dest, char const *src);
char *my_strncpy(char *dest, char const *src, int n);
typedef struct in {
    int i;
    int k;
} in_t;
char *my_revstr(char *str);
char *my_strstr(char *str, char const *to_find);
int my_strcmp(char const *s1, char const *s2);
int my_strncmp(char const *s1, char const *s2);
char *my_strupcase(char *str);
char *my_strlowcase(char *str);
char *my_strcapitalize(char *str);
int my_str_isalpha(char const *str);
int my_str_isnum(char const *str);
int my_str_islower(char const *str);
int my_str_isupper(char const *str);
int check_words(char const *str, in_t *x,
    addr_t *l, char *delimiter);
int check_words2(char const *str, int i,
    addr_t *l, char *delimiter);
int my_str_isprintable(char const *str);
int my_showstr(char const *str);
char *my_strcat(char *dest, char const *src);
char *my_strncat(char *dest, char const *src, int nb);
char *concat_params(int argc, char **argv);
int tab_len(char **tab);
char *my_strdup(char const *src);
int my_show_word_array(char *const *tab);
typedef struct pos {
    int pos;
    int sign;
} pos_t;
#endif
