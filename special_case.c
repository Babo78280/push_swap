/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   special_case.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laissi <laissi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/29 17:06:48 by laissi            #+#    #+#             */
/*   Updated: 2026/03/29 22:34:06 by laissi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(int *a, int size)
{
	if (size != 3)
		return ;
	if (a[0] > a[1] && a[1] < a[2] && a[0] < a[2])
		sa(a, size);
	else if (a[0] > a[1] && a[1] > a[2])
	{
		sa(a, size);
		rra(a, size);
	}
	else if (a[0] > a[1] && a[1] < a[2] && a[0] > a[2])
		ra(a, size);
	else if (a[0] < a[1] && a[1] > a[2] && a[0] < a[2])
	{
		sa(a, size);
		ra(a, size);
	}
	else if (a[0] < a[1] && a[1] > a[2] && a[0] > a[2])
		rra(a, size);
}

int	i_min(int *tab, int size)
{
	int	min_i;
	int	i;

	min_i = 0;
	i = 1;
	while (i < size)
	{
		if (tab[i] < tab[min_i])
			min_i = i;
		i++;
	}
	return (min_i);
}

void	sort_five(int *a, int *b, int *size_a, int *size_b)
{
	int	idx_min;
	int	moves;

	while (*size_a > 3)
	{
		idx_min = i_min(a, *size_a);
		if (idx_min <= *size_a / 2)
		{
			moves = idx_min;
			while (moves-- > 0)
				ra(a, *size_a);
		}
		else
		{
			moves = *size_a - idx_min;
			while (moves-- > 0)
				rra(a, *size_a);
		}
		pb(a, size_a, b, size_b);
	}
	sort_three(a, *size_a);
	while (*size_b > 0)
		pa(a, size_a, b, size_b);
}
