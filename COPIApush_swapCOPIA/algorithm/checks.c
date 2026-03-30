/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 19:30:11 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/30 17:35:09 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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

int	check_repeated_nums(t_list *str)
{
	int	sample;
	t_list	*aux;
	t_list	*start;
	
	start = str;
	while (start != NULL)
	{
		sample = start -> content;
		aux = start -> next;
		while (aux != NULL  && aux -> content != sample)
			aux = aux -> next;
		if (aux != NULL && aux -> content == sample)
		{
			write(2, "Error\n", 6);
			return (1);
		}
		start = start -> next;
	}
	return (0);
}

int	is_sorted(t_list *stack)
{
	while (stack && stack->next)
	{
		if (stack -> content > stack -> next -> content)
			return (0);
		stack = stack -> next;
	}
	return (1);
}

int	list_checks(t_list **list)
{
	if (check_repeated_nums(*list) == 1)
	{
		//write(2, "Error\n", 6); CREO QUE EN LA FUNCION OG YA ESCRIBE
		return (1);
	}
	if (is_sorted(*list))
	{
		//write(2, "Error\n", 6); CREO QUE EN LA FUNCION OG YA ESCRIBE
		return (1);
	}
	else
		return (0);
}