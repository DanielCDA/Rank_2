#include <unistd.h>

int ft_isalpha(char c)
{
    if (c >= 'a' && c <= 'z')
        return (c - 'a' + 1);
    else if (c >= 'A' && c <= 'Z')
        return (c - 'A' + 1);
    return (0);
}

int main(int argc, char **argv)
{
    int i;
    int position;

    i = 0;
    if (argc == 2)
    {
        while (argv[1][i] != '\0')
        {
            if ((argv[1][i] >= 'a' && argv[1][i] <= 'z') || (argv[1][i] >= 'A' && argv[1][i] <= 'Z'))
            {
                position = ft_isalpha(argv[1][i]);
                while (position > 0)
                {
                    write(1, &argv[1][i], 1);
                    position--;
                }
            }
            i++;
        }
    }
    write(1, "\n", 1);
}