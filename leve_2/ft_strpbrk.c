char	*ft_strpbrk(const char *s1, const char *s2)
{
    int i;

    i = 0;
    while (s1[1] != '\0')
    {
        if (ft_strcspn(s2, s1[i]) != ft_strlen(s2))
            return ((char *)&s1[i]);
        i++;
    }
}