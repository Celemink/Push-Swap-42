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
	t_list	*cheap;

	assign_index(a);
	leave_three(a, b);
	
	printf("\nA\n");
	print_list(*a);

	printf("\nB\n");
	print_list(*b);

	sort_three(a);

	printf("\nA SORTED\n");
	print_list(*a);

	while (*b != NULL)
	{
		assign_costs(a, b);
		
		printf("\nA COST\n");
		print_cost_a(*a);

		printf("\nB COST\n");
		print_cost_b(*b);

		cheap = choose_cheapest_cost(b);
		printf("CHEAPEST COST: %d", cheap -> content);
		//printf("CHEAPEST B COST: %d", cheap -> b_cost);

		rot_push(a, b, cheap -> a_cost, cheap -> b_cost);
	}
}