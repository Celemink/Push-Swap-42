/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 16:42:57 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/12 19:37:10 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_list(t_list *a)
{
	while (a -> next != NULL)
	{
		printf("%d\n", a->content);
		a = a -> next;
	}
}

t_list	*create_lst_atoi(char **str)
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

int stack_size(t_list *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack -> next;
	}
	return (size);
}

/* Comprueba si la pila está ordenada */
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

/* Posición de un valor en la pila (0 = cima) */
int	get_index(t_list *stack, int value)
{
	int i;

	i = 0;
	while (stack)
	{
		if (stack->content == value)
			return (i);
		stack = stack->next;
		i++;
	}
	return (0);
}

/* Asigna índices del 0 al size-1 según el valor (menor=0, mayor=size-1) */
void	assign_index(t_list **list)
{
	t_list	*tmp;
	t_list	*current;
	int		min_idx;
	int		size;

	size = stack_size(*list);
	tmp = *list;
	while (tmp)
	{
		min_idx = 0;
		current = *list;
		while (current && current != tmp)
		{
			if (current -> content < tmp -> content)
				min_idx++;
			current = current -> next;
		}
		tmp -> index = min_idx;
		tmp = tmp -> next;
	}
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;
	char	**str_a;

	if (argc != 2)
		return (0);
	str_a = ft_split(argv[1], ' ');
	if (check_input(str_a) == 1)
		return (1);
	a = create_lst_atoi(str_a);
	if (check_repeated_nums(a) == 1)
		return (1);
	print_list(a);
	rra(&a);
	print_list(a);
	pb(&a, &b);
	print_list(b);
	return (0);
}
