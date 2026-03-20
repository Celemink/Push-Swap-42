/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 16:42:57 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/20 17:11:52 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "ft_printf/ft_printf.h"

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

/* NO se para que se usa esto
int	get_index(t_list *list, int value)
{
	int i;

	i = 0;
	while (list)
	{
		if (list -> content == value)
			return (i);
		list = list -> next;
		i++;
	}
	return (0);
} */

void	assign_index(t_list **list)
{
	t_list	*tmp;
	int		min_idx;

	tmp = *list;
	min_idx = 0;
	while (tmp)
	{
		tmp -> index = min_idx;
		tmp = tmp -> next;
		min_idx++;
	}
}

void	assign_ideal_pos(t_list **list)
{
	t_list	*tmp;
	t_list	*current;
	int		min_pos;

	tmp = *list;
	while (tmp)
	{
		min_pos = 0;
		current = *list;
		while (current)
		{
			if (current -> content < tmp -> content)
				min_pos++;
			current = current -> next;
		}
		tmp -> ideal_pos = min_pos;
		tmp = tmp -> next;
	}
}

void	leave_three(t_list **a, t_list **b)
{
	unsigned int	count;
	
	count = stack_size(*a);
	while (count != 3)
	{
		pb(a, b);
		count--;
	}
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;
	char	**str_a;

	if (argc != 2)
		return (0);
	b = NULL;
	str_a = ft_split(argv[1], ' ');
	if (check_input(str_a) == 1)
		return (1);
	a = create_lst_atoi(str_a);
	if (check_repeated_nums(a) == 1)
		return (1);
	if (is_sorted(a))
	{
		printf("bro wtf its already ordered");
		return (0);
	}
	if (stack_size(a) == 2 || stack_size(a) == 3)
		algo_3_4(&a);
	printf("Original list\n");
	print_list(a);
	printf("\n");
	algorithm(&a, &b);
	printf("A\n");
	print_list(a);
	printf("B\n");
	printf("\n");
	print_list(b);
	return (0);
}
