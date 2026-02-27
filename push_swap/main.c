/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 16:42:57 by lodazzan          #+#    #+#             */
/*   Updated: 2026/02/27 18:51:35 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

/* int	check_repeated_nums(char **str) //esto no vale, tengo que convertirlo a numeros (check libreta)
{
	int	i;
	int	j;
	int	sample;

	i = 0;
	j = 0;
	while (str[i])
	{
		sample = str[i][j]; //guardo info
		j++;
		while(str[i][j] != sample)
			j++;	
		if (str[i][j] == sample)
		{
			write(2, "Error\n", 6);
			return (1);
		}
		i++;
	}
	return (0);
} */

int	check_input(char **str)
{
	int	i;
	int	j;
	
	i = 0;
	j = 0;
	while(str[i])
	{
		while(str[i][j])
		{
			
			if (!(str[i][j] >= 48 && str[i][j] <= 57))
			{
				write(2, "Error\n", 6);
				return (1);
			}
			j++;	
		}
		i++;
	}
	return (0);
}

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size == 0)
		return (ft_strlen(src));
	while (src[i] && i < size - 1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (ft_strlen(src));
}

char	*ft_strdup(const char *src)
{
	char		*dest;
	size_t		len;

	len = ft_strlen(src) + 1;
	dest = malloc(sizeof(char) * len);
	if (!dest)
		return (NULL);
	ft_strlcpy(dest, src, len);
	return (dest);
}

size_t	ft_strlen(const char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		i++;
	}
	return (i);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	i;

	i = 0;
	if (start > ft_strlen(s))
		return (ft_strdup(""));
	if (len > ft_strlen(s + start))
		len = ft_strlen(s + start);
	substr = malloc(sizeof (char) * len + 1);
	if (!substr)
		return (NULL);
	if (!s)
		return (substr);
	while (s[i] && i < len)
	{
		substr[i] = s[start + i];
		i++;
	}
	substr[i] = '\0';
	return (substr);
}

static int	ft_free(char **arr, int i)
{
	while (i >= 0)
	{
		free(arr[i]);
		i--;
	}
	free(arr);
	return (1);
}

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
				return (ft_free(array, word));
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

int	main(void)
{
	int		i;
	int		j;
	char	*a;
	char	**s;

	a = "1 2 2 3 2";
	s = ft_split(a, ' ');
	if (check_input(s) == 1)
		return (1);
	if (check_repeated_nums(s) == 1)
	{
		return (1);
	}
	i = 0;
	while (s[i])
	{
		j = 0;
		while (s[i][j])
		{
			printf("%c", s[i][j]);
			j++;
		}
		i++;
		printf("\n");
	}
	// printf("%d", ft_count_words("lorem ipsum dolor", ' '));
	// char **s = NULL;
	return (0);
}
