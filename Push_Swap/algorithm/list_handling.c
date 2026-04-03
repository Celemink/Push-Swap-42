/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_handling.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 17:20:01 by lodazzan          #+#    #+#             */
/*   Updated: 2026/04/02 18:44:24 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_list	*create_lst_atoi(char **str, t_list *a)
{
	int		i;

	i = 0;
	while (str[i])
	{
		ft_lstadd_back(&a, ft_lstnew(ft_atoi(str[i])));
		i++;
	}
	return (a);
}

int	stack_size(t_list *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

void	assign_pos(t_list **list)
{
	t_list	*tmp;
	int		pos;

	tmp = *list;
	pos = 0;
	while (tmp)
	{
		tmp->pos = pos;
		tmp = tmp->next;
		pos++;
	}
}

void	assign_index(t_list **list)
{
	t_list	*tmp;
	t_list	*current;
	int		min_pos;

	if (!list || !*list)
		return ;
	tmp = *list;
	while (tmp)
	{
		min_pos = 0;
		current = *list;
		while (current)
		{
			if (current->content < tmp->content)
				min_pos++;
			current = current->next;
		}
		tmp -> index = min_pos;
		tmp = tmp->next;
	}
}
