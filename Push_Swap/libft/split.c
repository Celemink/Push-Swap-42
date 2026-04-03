/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 14:58:21 by lodazzan          #+#    #+#             */
/*   Updated: 2026/04/03 16:30:51 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_count_words(char const *str, char c)
{
	int	count;

	count = 0;
	while (*str)
	{
		if (*str != c && (str[1] == c || str[1] == '\0'))
			count++;
		str++;
	}
	return (count);
}

static int	ft_fill_words(char **array, char const *s, char c)
{
	int	end;
	int	word;

	word = 0;
	while (*s)
	{
		if (*s != c)
		{
			end = 0;
			while (s[end] != c && s[end] != '\0')
				end++;
			array[word] = ft_substr(s, 0, end);
			if (!array[word])
				return (ft_free(array), 1);
			s = s + end;
			word++;
		}
		else
			s++;
	}
	array[word] = NULL;
	return (0);
}

char	**ft_split(char const *s, char c)
{
	char	**array;

	if (!s)
		return (NULL);
	array = malloc(sizeof(char *) * (ft_count_words(s, c) + 1));
	if (!array)
		return (NULL);
	if (ft_fill_words(array, s, c))
		return (NULL);
	return (array);
}
