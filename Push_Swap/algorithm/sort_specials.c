/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_specials.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 15:23:38 by lodazzan          #+#    #+#             */
/*   Updated: 2026/04/02 12:36:22 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sort_three(t_list **a)
{
	t_list	*first;
	t_list	*second;
	t_list	*third;

	first = *a;
	second = (*a)->next;
	third = (*a)->next->next;
	if (first->content > second->content && first->content > third->content)
		ra(a);
	else if (second->content > third->content)
		rra(a);
	if ((*a)->content > (*a)->next->content)
		sa(a);
}

void	sort_two(t_list **a)
{
	t_list	*first;
	t_list	*second;

	first = *a;
	second = (*a)->next;
	if (first->content > second->content)
		sa(a);
}

void	algo_2_3(t_list **a)
{
	int	size;

	size = stack_size(*a);
	if (size == 2)
		sort_two(a);
	if (size == 3)
		sort_three(a);
}
