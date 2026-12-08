#include <stddef.h>

static int ft_strchar(const char *s, char c)
{
    size_t i;

    i = 0;
    while (s[i] != '\0')
    {
        if (s[i] == c)
            return (1);
        i++;
    }
    return (0);
}

size_t	ft_strcspn(const char *s, const char *reject)
{ 
    size_t i;

    i = 0;
    while (s[i] != '\0')
    {
        if (ft_strchar(reject, s[i]))
            return (i);
        i++;
    }
    return (i);
}