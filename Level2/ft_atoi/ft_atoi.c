int ft_atoi(const char *str)
{
    int i;
    int sign = 1;
    int result = 0;

    i = 0;
	while (str[i] && str[i] <= ' ')
	{
		i++;
	}
    if (str[i] == '-')
    {
        sign = -1;
        i++;
    }
    else if (str[i] == '+')
    {
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        result = (result * 10) + (str[i] - '0');
        i++;
    }
    return(result * sign);
}
