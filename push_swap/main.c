/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 16:42:57 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/02 20:22:24 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*tmp;

	if (!lst)
		return (NULL);
	tmp = lst;
	while (tmp -> next != NULL)
		tmp = tmp -> next;
	return (tmp);
}

t_list*	create_lst_atoi(char **str)
{
	int	i;
	t_list	*list;
	
	i = 0;
	list = NULL;
	while (str[i])
	{
		ft_lstadd_back(&list, ft_lstnew(ft_atoi(str[i])));
		i++;
	}
	return (list);
}

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!new || !lst)
		return ;
	if (*lst == NULL)
		*lst = new;
	else
	{
		last = ft_lstlast(*lst);
		last -> next = new;
	}
}

t_list	*ft_lstnew(int content)
{
	t_list	*new;

	new = malloc(sizeof (t_list));
	if (!new)
		return (NULL);
	new -> content = content;
	new -> next = NULL;
	return (new);
}

int	ft_atoi(const char *str)
{
	int	i;
	int	sign;
	int	n;

	i = 0;
	n = 0;
	sign = 1;
	while ((str[i] == ' ') || (str[i] >= 9 && str[i] <= 13))
		i++;
	if ((str[i] == '-') || (str[i] == '+'))
	{
		if (str[i] == '-')
			sign = sign * -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		n = (n * 10) + (str[i] - '0');
		i++;
	}
	return (n * sign);
}

int	check_repeated_nums(t_list *str)
{
	int	sample;
	t_list	*aux;
	
	sample = 0;
	aux = str;
	/* while (str[i])
	{
		sample = str[i][j];
		j++;
		while(str[i][j] != sample)
			j++;	
		if (str[i][j] == sample)
		{
			write(2, "Error\n", 6);
			return (1);
		}
		i++;
	} */
	while (str != NULL && str -> next != NULL)
	{
		sample = str -> content;
		aux = aux -> next;
		while (aux -> content != sample && aux != NULL) 
		{
			aux = aux -> next;
		}
		if (aux -> content == sample)
		{
			write(2, "Error\n", 6);
			return (1);
		}
		str = str -> next;
	}
	return (0);
}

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
	t_list *list = create_lst_atoi(s);
	if (check_repeated_nums(list) == 1)
		return (1);
	/*while (s[i])
	{
		j = 0;
		while (s[i][j])
		{
			printf("%c", s[i][j]);
			j++;
		}
		i++;
		printf("\n");
	}*/

	/*
	while(list)
	{
		printf("%d\n", list->content);
		list = list->next;
	}
	*/
	// printf("%d", ft_count_words("lorem ipsum dolor", ' '));
	// char **s = NULL;
	return (0);
}
