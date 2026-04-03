/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost_calculations.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 15:31:07 by lodazzan          #+#    #+#             */
/*   Updated: 2026/04/02 17:17:26 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
		if ((cheap->total_cost) >= (tmp->total_cost))
			cheap = tmp;
		tmp = tmp->next;
	}
	return (cheap);
}

int	calculate_cost_b(t_list **b, int pos)
{
	int	size;

	size = stack_size(*b);
	if (pos <= size / 2)
		return (pos);
	return (pos - size);
}

int	calculate_cost_a(t_list **a, int target_pos)
{
	int	size;

	size = stack_size(*a);
	if (target_pos <= size / 2)
		return (target_pos);
	return (target_pos - size);
}

void	assign_costs(t_list **a, t_list **b)
{
	t_list	*tmp_b;
	int		int_a;
	int		int_b;

	tmp_b = *b;
	assign_pos(a);
	assign_pos(b);
	while (tmp_b)
	{
		tmp_b->b_cost = calculate_cost_b(b, tmp_b->pos);
		int_b = absolute_int(tmp_b->b_cost);
		tmp_b->target_pos = get_target_position(a, tmp_b->index);
		tmp_b->a_cost = calculate_cost_a(a, tmp_b->target_pos);
		int_a = absolute_int(tmp_b->a_cost);
		tmp_b->total_cost = int_a + int_b;
		tmp_b = tmp_b->next;
	}
}
