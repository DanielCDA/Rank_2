#ifndef LISTA_H
# define LISTA_H

typedef struct s_list
{
    struct s_list *next;
    void *dados;
} t_list;

#endif