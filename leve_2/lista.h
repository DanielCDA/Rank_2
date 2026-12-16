#ifndef LISTA_H
# define LISTA_H

#include <stdlib.h>

typedef struct s_list
{
    struct s_list *next;
    void *dados;
} t_list;

#endif