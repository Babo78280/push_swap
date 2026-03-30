/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tools.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laissi <laissi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 20:19:25 by laissi            #+#    #+#             */
/*   Updated: 2026/03/30 20:07:59 by laissi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	check_overflow(long res, int sign)
{
	if (sign == 1 && res > 2147483647)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	if (sign == -1 && res > 2147483648)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
}

int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	is_in_order(int *a, int size)
{
	int	i;

	i = 0;
	while (i < size - 1)
	{
		if (a[i] > a[i + 1])
			return (0);
		i++;
	}
	return (1);
}

void	ft_error(int *a, int *b)
{
	write(2, "Error\n", 6);
	if (a)
		free(a);
	if (b)
		free(b);
	exit(1);
}

long	ft_atoi_ps(const char *str)
{
	long	res;
	int		sign;
	int		i;

	res = 0;
	sign = 1;
	i = 0;
	if (str[i] == '-' || str[i] == '+')
		if (str[i++] == '-')
			sign = -1;
	if (!str[i])
		ft_error(NULL, NULL);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			ft_error(NULL, NULL);
		res = res * 10 + (str[i] - '0');
		if ((sign == 1 && res > 2147483647) || (sign == -1 && res > 2147483648))
		{
			write(2, "Error\n", 6);
			exit(1);
		}
		i++;
	}
	return (res * sign);
}
