/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 17:01:33 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/30 21:34:48 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../ft_printf/ft_printf.h"

void	leave_three(t_list **a, t_list **b) //✅
{
	unsigned int	size;
	int				limit;
	
	size = stack_size(*a);
	limit = size / 2;
	while (stack_size(*a) > 3)
	{
		if ((*a) -> pos <= limit)
			pb(a, b);
		else
			ra(a);
	}
}

void	sorting(t_list **a, t_list **b)
{
	t_list	*aux;

	assign_index(a);
	leave_three(a, b); //STEP 1
	sort_three(a); //STEP 1
	assign_costs(a, b);
	aux = choose_cheapest_cost(b);
	ft_printf("\nCHEAPEST COST: %d \n", aux -> content);
}
