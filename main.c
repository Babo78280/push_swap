/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laissi <laissi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 22:51:17 by laissi            #+#    #+#             */
/*   Updated: 2026/03/30 23:37:59 by laissi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static char	**init_args(int argc, char **argv, int *size_a)
{
	char	**args;
	int		i;

	if (argc == 2)
		args = ft_split(argv[1]);
	else
		args = argv + 1;
	i = 0;
	while (args[i])
	{
		if (!is_valid_number(args[i]))
		{
			if (argc == 2)
				free_split(args);
			ft_error(NULL, NULL);
		}
		i++;
	}
	*size_a = i;
	return (args);
}

void	a_stack(int **a, int **b, int size, char **args)
{
	int	i;

	*a = malloc(sizeof(int) * size);
	*b = malloc(sizeof(int) * size);
	if (!(*a) || !(*b))
		exit(1);
	i = 0;
	while (i < size)
	{
		(*a)[i] = (int)ft_atoi_ps(args[i]);
		i++;
	}
}

int	no_duplicate(int *stack, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (stack[i] == stack[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

void	select_case(int *a, int *size_a, int *b, int *size_b)
{
	if (*size_a == 2 && a[0] > a[1])
		sa(a, *size_a);
	else if (*size_a == 3)
		sort_three(a, *size_a);
	else if (*size_a <= 5)
		sort_five(a, b, size_a, size_b);
	else
		radix_srt(a, size_a, b, size_b);
}

int	main(int argc, char **argv)
{
	int		*a;
	int		*b;
	int		size_a;
	int		size_b;
	char	**args;

	if (argc < 2)
		return (0);
	args = init_args(argc, argv, &size_a);
	size_b = 0;
	a_stack(&a, &b, size_a, args);
	if (no_duplicate(a, size_a))
		return (put_error(a, b, args, argc));
	if (!is_in_order(a, size_a))
	{
		i_stack(a, size_a);
		select_case(a, &size_a, b, &size_b);
	}
	if (argc == 2)
		free_split(args);
	free(a);
	free(b);
	return (0);
}
