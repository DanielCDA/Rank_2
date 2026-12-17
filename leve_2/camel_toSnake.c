#include <stdio.h>

int ft_isupper(char c)
{
    return (c >= 'A' && c <= 'Z');
}

int ft_tolower(char c)
{
    if (ft_isupper(c))
        return (c + 32);
    return (c);
}

int ft_strlen(char *str)
{
    int len = 0;
    while (str[len] != '\0')
        len++;
    return len;
}


char *camel_to_snake(char *str)
{
    char *result = malloc(ft_strlen(str) * 2 + 1);
    if (!result)
        return NULL;

    int j = 0;
    int i = 0;
    while (str[i] != '\0')
    {
        if (ft_isupper(str[i]))
        {
            if (i != 0)
            {
                result[j++] = '_';
            }
            result[j++] = ft_tolower(str[i]);
        }
        else
        {
            result[j++] = str[i];
        }
        i++;
    }
    result[j] = '\0';
    return result;
}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        printf("%s\n", camel_to_snake(argv[1]));
    }
    return (0);
}