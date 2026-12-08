int	ft_sqrt(int number)
{
	int	i;

	if (number < 0)
		return (-1);
	if (number < 2)
		return (number);
	i = 2;
	while (i <= number / i)
	{
		if (i * i == number)
			return (i);
		i++;
	}
	return (-1);
}
