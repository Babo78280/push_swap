/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laissi <laissi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 13:50:38 by laissi            #+#    #+#             */
/*   Updated: 2026/03/26 19:20:30 by laissi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	pb(int *a, int *size_a, int *b, int *size_b)
{
	int	i;
	int	tmp;

	if (*size_a <= 0)
		return ;
	tmp = a[0];
	i = *size_b;
	while (i > 0)
	{
		b[i] = b[i - 1];
		i--;
	}
	b[0] = tmp;
	*size_b += 1;
	i = 0;
	while (i < (*size_a - 1))
	{
		a[i] = a[i + 1];
		i++;
	}
	*size_a -= 1;
	write(1, "pb\n", 3);
}

void	pa(int *a, int *size_a, int *b, int *size_b)
{
	int	i;
	int	tmp;

	if (*size_b <= 0)
		return ;
	tmp = b[0];
	i = *size_a;
	while (i > 0)
	{
		a[i] = a[i - 1];
		i--;
	}
	a[0] = tmp;
	*size_a += 1;
	i = 0;
	while (i < (*size_b - 1))
	{
		b[i] = b[i + 1];
		i++;
	}
	*size_b -= 1;
	write(1, "pa\n", 3);
}
