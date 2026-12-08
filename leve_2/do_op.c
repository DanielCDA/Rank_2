int do_op(char *op, int a, int b)
{
    if (op[0] == '+')
        return (a + b);
    else if (op[0] == '-')
        return (a - b);
    else if (op[0] == '*')
        return (a * b);
    else if (op[0] == '/')
        return (a / b);
    else if (op[0] == '%')
        return (a % b);
    else
        return (0);
}