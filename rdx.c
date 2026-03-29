/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rdx.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laissi <laissi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 21:39:06 by laissi            #+#    #+#             */
/*   Updated: 2026/03/29 22:24:47 by laissi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

void	i_stack(int *a, int size)
{
	int	i;
	int	j;
	int	*tmp;
	int	count;

	tmp = malloc(sizeof(int) * size);
	if (!tmp)
		return ;
	i = 0;
	while (i < size)
	{
		count = 0;
		j = 0;
		while (j < size)
			if (a[j++] < a[i])
				count++;
		tmp[i++] = count;
	}
	i = 0;
	while (i < size)
	{
		a[i] = tmp[i];
		i++;
	}
	free(tmp);
}

void	radix_srt(int *a, int *size_a, int *b, int *size_b)
{
	int	i;
	int	j;
	int	current_size;
	int	max_bits;

	max_bits = 0;
	i = 0;
	while (((*size_a - 1) >> max_bits) != 0)
		max_bits++;
	while (i < max_bits)
	{
		j = 0;
		current_size = *size_a;
		while (j < current_size)
		{
			if (((a[0] >> i) & 1) == 1)
				ra(a, *size_a);
			else
				pb(a, size_a, b, size_b);
			j++;
		}
		while (*size_b != 0)
			pa(a, size_a, b, size_b);
		i++;
	}
}
