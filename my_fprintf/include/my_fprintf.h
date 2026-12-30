/*
** EPITECH PROJECT, 2026
** my
** File description:
** functions prototypes
*/

#ifndef MY_FPRINTF_H
    #define MY_FPRINTF_H
    #include <stdarg.h>

int my_fprintf(int fd, const char *format, ...);

int my_fputstr(int fd, char const *str);
int my_fput_nbr(int fd, int nb);
int my_fputchar(int fd, char c);

unsigned int foctal(int fd, unsigned int nb);
int fdecimal(int fd, unsigned int n);

int simple_new_flags(int fd, char c, va_list display);
int simple_flags(int fd, char s, va_list args);
int simple_flagr(int fd, char c, va_list args);

void redirect_all_std(void);

int fhexa(int fd, unsigned long n);
int my_faffpointer(int fd, void *ptr);
int my_fhexa_lower(int fd, unsigned int n);
int my_fhexa_upper(int fd, unsigned int n);
int fputfloat(int fd, double nb);
int my_fput_short(int fd, short int nb);
int fdecimal_short(int fd, unsigned short int n);
int foctal_short(int fd, unsigned short int nb);
int fhexa_lower_short(int fd, unsigned short int n);
int fhexa_upper_short(int fd, unsigned short int n);
int short_flags(int fd, char c, va_list display);
int my_fput_long(int fd, long int nb);
int fdecimal_long(int fd, unsigned long int n);
int foctal_long(int fd, unsigned long int nb);
int fhexa_lower_long(int fd, unsigned long int n);
int fhexa_upper_long(int fd, unsigned long int n);
int long_flags(int fd, char c, va_list display);
int fcount_exp(int fd, double nb);
int fputthenb(int fd, double nb);
int my_fuppexp(int fd, double nb);
int my_flowexp(int fd, double nb);
#endif
