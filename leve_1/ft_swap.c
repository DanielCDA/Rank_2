#include <stdio.h>

void	ft_swap(int *a, int *b)
{
    int aux;

    aux = *a;
    *a = *b;
    *b = aux;
}

int main()
{
    int a= 5;
    int b = 7;

    ft_swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);
}