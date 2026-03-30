/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 16:42:57 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/30 21:31:16 by lodazzan         ###   ########.fr       */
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

int stack_size(t_list *stack) //✅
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

void	assign_pos(t_list **list) //✅ Literal position once in a stack
{
	t_list	*tmp;
	int		pos;

	tmp = *list;
	pos = 0;
	while (tmp)
	{
		tmp -> pos = pos;
		tmp = tmp -> next;
		pos++;
	}
}

int	absolute_int(int ref)
{
	if (ref < 0)
	{
		ref = ref * -1;
	}
	return (ref);
}

t_list	*choose_cheapest_cost(t_list **b)
{
	t_list	*tmp;
	t_list	*cheap;

	tmp = *b;
	cheap = *b;
	while (tmp)
	{
		if (absolute_int(cheap -> total_cost) >= absolute_int(tmp -> total_cost))
			cheap = tmp;
		tmp = tmp -> next;
	}
	return (cheap);
}

void	assign_index(t_list **list) //✅Final position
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
			if (current -> content < tmp -> content)
				min_pos++;
			current = current -> next;
		}
		tmp -> index = min_pos;
		tmp = tmp -> next;
	}
}

int get_target_position(t_list **list, int ref) //✅
{
	t_list *tmp;
	int target_pos;
	int closest_bigger_idx;
	int min_idx;
	int min_pos;

	tmp = *list;
	closest_bigger_idx = -1;
	target_pos = tmp->pos;
	min_idx = tmp->index;
	min_pos = tmp->pos;

	while (tmp)
	{
		if (tmp->index < min_idx)
		{
			min_idx = tmp->index;
			min_pos = tmp->pos;
		}
		if (tmp->index > ref && (closest_bigger_idx == -1 || tmp->index < closest_bigger_idx))
		{
			closest_bigger_idx = tmp->index;
			target_pos = tmp->pos;
		}
		tmp = tmp->next;
	}
	if (closest_bigger_idx == -1)
		target_pos = min_pos;
	return (target_pos);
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
		exit (1);
	a = create_lst_atoi(str_a);
	if (list_checks(&a) == 1)
		exit(1);

	if (stack_size(a) == 2 || stack_size(a) == 3)
		algo_2_3(&a);

	sorting(&a, &b);

	printf("\nA\n");
	print_list(a);

	printf("\nB\n");
	print_list(b);

	return (0);
}

