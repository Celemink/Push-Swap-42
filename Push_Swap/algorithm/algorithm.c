/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 17:01:33 by lodazzan          #+#    #+#             */
/*   Updated: 2026/04/03 16:24:20 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	leave_three(t_list **a, t_list **b)
{
	unsigned int	size;
	int				limit;

	size = stack_size(*a);
	limit = size / 2;
	while (stack_size(*a) > 3)
	{
		assign_pos(a);
		assign_pos(b);
		if ((*a)->pos <= limit)
			pb(a, b);
		else
			ra(a);
	}
}

void	sorting(t_list **a, t_list **b)
{
	t_list	*cheap;

	assign_pos(a);
	assign_index(a);
	leave_three(a, b);
	sort_three(a);
	while (*b != NULL)
	{
		assign_costs(a, b);
		cheap = choose_cheapest_cost(b);
		rot_push(a, b, cheap->a_cost, cheap->b_cost);
	}
	while (is_sorted(*a) != 1)
		ra(a);
}
