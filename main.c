/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laissi <laissi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 22:51:17 by laissi            #+#    #+#             */
/*   Updated: 2026/03/29 22:29:33 by laissi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	checker(int *a, int *b, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (a[i] == a[j])
				ft_error(a, b);
			j++;
		}
		i++;
	}
}

void	a_stack(int **a, int **b, int argc, char **argv)
{
	int	i;
	int	size;

	size = argc - 1;
	*a = malloc(sizeof(int) * size);
	*b = malloc(sizeof(int) * size);
	if (!(*a) || !(*b))
		exit(1);
	i = 0;
	while (i < size)
	{
		(*a)[i] = (int)ft_atoi_ps(argv[i + 1]);
		i++;
	}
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
	int	*a;
	int	*b;
	int	size_a;
	int	size_b;
	int	i;

	if (argc < 2)
		return (0);
	i = 1;
	while (i < argc)
		if (!is_valid_number(argv[i++]))
			ft_error(NULL, NULL);
	size_a = argc - 1;
	size_b = 0;
	a_stack(&a, &b, argc, argv);
	//checker(a, b, size_a);
	if (!is_in_order(a, size_a))
	{
		i_stack(a, size_a);
		select_case(a, &size_a, b, &size_b);
	}
	free(a);
	free(b);
	return (0);
}
