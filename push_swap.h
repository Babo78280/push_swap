/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laissi <laissi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 19:11:56 by laissi            #+#    #+#             */
/*   Updated: 2026/03/29 22:18:33 by laissi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdlib.h>
# include <unistd.h>

void	pb(int *a, int *size_a, int *b, int *size_b);
void	pa(int *a, int *size_a, int *b, int *size_b);
void	ra(int *a, int size_a);
void	rb(int *b, int size_b);
void	rra(int *a, int size_a);
void	rrb(int *b, int size_b);
void	sa(int *a, int size_a);
void	sb(int *b, int size_b);
void	ss(int *a, int size_a, int *b, int size_b);
void	i_stack(int *a, int size);
void	radix_srt(int *a, int *size_a, int *b, int *size_b);
int		is_in_order(int *a, int size);
void	ft_error(int *a, int *b);
long	ft_atoi_ps(const char *str);
void	sort_three(int *a, int size);
void	sort_five(int *a, int *b, int *size_a, int *size_b);
int		i_min(int *tab, int size);
int		is_valid_number(char *str);
void	select_case(int *a, int *size_a, int *b, int *size_b);

#endif