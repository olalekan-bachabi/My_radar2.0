
#include "../include/my.h"
#include "../include/radar.h"


int main(int ac, char **av)
{
    if (ac != 2) {
        my_fprintf(2, ARG_ERR);
        return ERR_STATUS;
    } else if (!my_strcmp(av[1], "-h")) {
        usage();
        return EXIT_CODE;
    } else
        return radar(av[1]);
}
