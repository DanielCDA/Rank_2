#include <unistd.h>

char    *ft_strcpy(char *s1, char *s2)
{
    char   *dest;
    int     i;

    i = 0;
    dest = s1;
    while (s2[i] != '\0')
    {
        s1[i] = s2[i];
        i++;
    }
    s1[i] = '\0';
    return (dest);
}


int main()
{
    char str1[20] = "Hello";
    char str2[] = "World";

    write(1, str1, 5);
        write(1, "\n", 1);
    ft_strcpy(str1, str2);
    write(1, str1, 5); // Output: World
    write(1, "\n", 1);
    return (0);
}