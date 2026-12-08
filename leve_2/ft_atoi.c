# include "do_op.h"


int	ft_atoi(const char *str)
{
    int i;
    int nb;
    int sign;
    
    i = 0;
    nb = 0;
    sign = 1;  
    if (str[i] == '\0')
        return (0);
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign = -1;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9' && str[i] != '\0')
    {
        nb = nb * 10 + (str[i] - '0');
        i++;
    }
    printf("str: %d\n", nb);
    return (nb * sign);
}