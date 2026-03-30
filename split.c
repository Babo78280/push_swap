/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laissi <laissi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 21:31:24 by laissi            #+#    #+#             */
/*   Updated: 2026/03/30 23:42:21 by laissi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\v'
		|| c == '\f');
}

int	count_words(char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (is_space(str[i]))
			i++;
		if (str[i])
		{
			count++;
			while (str[i] && !is_space(str[i]))
				i++;
		}
	}
	return (count);
}

int	word_len(char *str, int start)
{
	int	len;

	len = 0;
	while (str[start] && !is_space(str[start]))
	{
		start++;
		len++;
	}
	return (len);
}

char	*word_extract(char *str, int start, int len)
{
	char	*word;
	int		i;

	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = str[start];
		start++;
		i++;
	}
	word[i] = '\0';
	return (word);
}

char	**ft_split(char *str)
{
	char	**result;
	int		i;
	int		words_index;
	int		len;

	result = malloc(sizeof(char *) * ((count_words(str)) + 1));
	if (!result)
		return (NULL);
	i = 0;
	words_index = 0;
	while (str[i])
	{
		while (is_space(str[i]))
			i++;
		if (str[i])
		{
			len = word_len(str, i);
			result[words_index] = word_extract(str, i, len);
			words_index++;
			i += len;
		}
	}
	result[words_index] = NULL;
	return (result);
}
