/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laissi <laissi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 13:51:42 by laissi            #+#    #+#             */
/*   Updated: 2026/03/29 15:47:57 by laissi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	sa(int *a, int size_a)
{
	int	tmp;

	if (size_a <= 1)
		return ;
	tmp = a[0];
	a[0] = a[1];
	a[1] = tmp;
	write(1, "sa\n", 3);
}

void	sb(int *b, int size_b)
{
	int	tmp;

	if (size_b <= 1)
		return ;
	tmp = b[0];
	b[0] = b[1];
	b[1] = tmp;
	write(1, "sa\n", 3);
}

void	ss(int *a, int size_a, int *b, int size_b)
{
	int	tmp;
	int	swaped;

	swaped = 0;
	if (size_a > 1)
	{
		tmp = a[0];
		a[0] = a[1];
		a[1] = tmp;
		swaped = 1;
	}
	if (size_b > 1)
	{
		tmp = b[0];
		b[0] = b[1];
		b[1] = tmp;
		swaped = 1;
	}
	if (swaped)
		write(1, "ss\n", 1);
}
