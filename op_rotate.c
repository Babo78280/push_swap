/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laissi <laissi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 19:22:44 by laissi            #+#    #+#             */
/*   Updated: 2026/03/29 22:15:04 by laissi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ra(int *a, int size_a)
{
	int	i;
	int	first;

	if (size_a <= 1)
		return ;
	first = a[0];
	i = 0;
	while (i < (size_a - 1))
	{
		a[i] = a[i + 1];
		i++;
	}
	a[size_a - 1] = first;
	write(1, "ra\n", 3);
}

void	rb(int *b, int size_b)
{
	int	i;
	int	first;

	if (size_b <= 1)
		return ;
	first = b[0];
	i = 0;
	while (i < (size_b - 1))
	{
		b[i] = b[i + 1];
		i++;
	}
	b[size_b - 1] = first;
	write(1, "rb\n", 3);
}

void	rra(int *a, int size_a)
{
	int	i;
	int	last;

	if (size_a <= 1)
		return ;
	last = a[size_a - 1];
	i = size_a - 1;
	while (i > 0)
	{
		a[i] = a[i - 1];
		i--;
	}
	a[0] = last;
	write(1, "rra\n", 4);
}

void	rrb(int *b, int size_b)
{
	int	i;
	int	last;

	if (size_b <= 1)
		return ;
	last = b[size_b - 1];
	i = size_b - 1;
	while (i > 0)
	{
		b[i] = b[i - 1];
		b--;
	}
	b[0] = last;
	write(1, "rrb\n", 4);
}
