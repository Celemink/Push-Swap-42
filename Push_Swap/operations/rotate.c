/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 14:18:50 by lodazzan          #+#    #+#             */
/*   Updated: 2026/04/02 17:40:14 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* ra (rotate a): Shift up all elements of stack a by 1.
The first element becomes the last one. */
void	ra(t_list **a)
{
	t_list	*first;

	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	*a = (*a)->next;
	first->next = NULL;
	ft_lstadd_back(a, first);
	printf("ra\n");
}

/* rb (rotate b): Shift up all elements of stack b by 1.
The first element becomes the last one. */
void	rb(t_list **b)
{
	t_list	*first;

	if (!b || !*b || !(*b)->next)
		return ;
	first = *b;
	*b = (*b)->next;
	first->next = NULL;
	ft_lstadd_back(b, first);
	printf("rb\n");
}

/* rr : ra and rb at the same time */
void	rr(t_list **a, t_list **b)
{
	t_list	*first;

	if (!a || !*a || !(*a)->next || !b || !*b || !(*b)->next)
		return ;
	first = *b;
	*b = (*b)->next;
	first->next = NULL;
	ft_lstadd_back(b, first);
	printf("\nrb\n");
	first = *a;
	*a = (*a)->next;
	first->next = NULL;
	ft_lstadd_back(a, first);
	printf("rr\n");
}
