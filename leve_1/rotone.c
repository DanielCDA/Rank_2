#include <unistd.h>

int is_alpha(char c)
{
    if ((c >= 'a' && c < 'z') || (c >= 'A' && c < 'Z'))
        return (c + 1);
    if (c == 'z')
        return ('z');
    if (c == 'Z')
        return ('Z');
    return (0);
}

int main(int argc, char **argv)
{
    int i;
    char c;

    i = 0;
    if (argc == 2)
    {
        while (argv[1][i] != '\0')
        {
            c = is_alpha(argv[1][i]);
            if (c)
            {
                write(1, &c, 1);
            }
            else
            {
                write(1, &argv[1][i], 1);
            }
            i++;
        }
    }
    write(1, "\n", 1);
    return (0);
}