#include "do_op.h"

int main(int argc, char **argv)
{
    int num1;
    int num2;

    if (argc == 4)
    {
        num1 = ft_atoi(argv[1]);
        printf("%d \n", num1);

        num2 = ft_atoi(argv[3]);
        printf("%d \n", num2);

        printf("%d", do_op(argv[2], num1, num2));
    }
    printf("\n");
    return (0);
}