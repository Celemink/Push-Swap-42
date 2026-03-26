/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 17:01:33 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/25 12:41:35 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//OLD CHECKS
	/* if (check_repeated_nums(a) == 1)
		return (1);
	if (is_sorted(a))
	{
		printf("bro wtf its already ordered");
		return (0);
	}
	if (check_input(str_a) == 1)
		return (1); */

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
void	sorting(t_list **a, t_list **b)
{
	leave_three(a, b); //STEP 1
	sort_three(a); //STEP 1
	assign_pos(a);
	assign_pos(b);
	assign_costs(a, b);
	/* calculate_cost_b(t_list **b, int pos);
	calculate_cost_a(t_list **a, int target_pos);
	assign_costs(t_list **a, t_list **b);*/
}
