/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_structure.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 17:27:15 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/30 17:27:16 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rot_push(t_list **a, t_list **b, int a_cost, int b_cost)
{
	printf("\n a_cost: %d  b_cost: %d \n", a_cost, b_cost);
	stack_rr(a, b, &a_cost, &b_cost);
	stack_ra(a, a_cost);
	stack_rb(b, b_cost);
	pa(a, b);
}

void	stack_rr(t_list **a, t_list **b, int *a_cost, int *b_cost)
{
	while ((*a_cost > 0) && (*b_cost > 0))
	{
		rr(a, b);
		(*a_cost)--;
		(*b_cost)--;
	}
	while ((*a_cost < 0) && (*b_cost < 0))
	{
		rrr(a, b);
		(*a_cost)++;
		(*b_cost)++;
	}
}

void	stack_ra(t_list **a, int cost)
{
	while (cost > 0)
	{
		ra(a);
		cost--;
	}
	while (cost < 0)
	{
		rra(a);
		cost++;
	}
}

void	stack_rb(t_list **b, int cost)
{
	while (cost > 0)
	{
		rb(b);
		cost--;
	}
	while (cost < 0)
	{
		rrb(b);
		cost++;
	}
}
