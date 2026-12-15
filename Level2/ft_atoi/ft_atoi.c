int ft_atoi(const char *str)
{
	int i;
	int sign = 1;
	int res = 0;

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
		res = (res * 10) + (str[i] - '0');
		i++;
	}
	return(res * sign);
}
