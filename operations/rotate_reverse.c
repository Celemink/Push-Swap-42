/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_reverse.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 14:21:11 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/18 16:47:55 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* rra (reverse rotate a): Shift down all elements of stack a by 1 */
void	rra(t_list **a)
{
	t_list	*last;
	t_list	*prev;

	if (!a || !*a || !(*a) -> next)
		return ;
	last = ft_lstlast(*a);
	prev = *a;
	while (prev -> next != last)
		prev = prev -> next;
	prev -> next = NULL;
	last -> next = *a;
	*a = last;
	printf("\nrra\n");
}

/* rrb (reverse rotate b): Shift down all elements of stack b by 1.
The last element becomes the first one */
void	rrb(t_list **b)
{
	t_list	*last;
	t_list	*prev;

	if (!b || !*b || !(*b) -> next)
		return ;
	last = ft_lstlast(*b);
	prev = *b;
	while (prev -> next != last)
		prev = prev -> next;
	prev -> next = NULL;
	last -> next = *b;
	*b = last;
	printf("\nrrb\n");
}

/* rrr : rra and rrb at the same time. */
void	rrr(t_list **a, t_list **b)
{
	t_list	*last;
	t_list	*prev;

	if (!a || !*a || !(*a) -> next || !b || !*b || !(*b) -> next)
		return ;
	last = ft_lstlast(*a);
	prev = *a;
	while (prev -> next != last)
		prev = prev -> next;
	prev -> next = NULL;
	last -> next = *a;
	*a = last;
	last = ft_lstlast(*b);
	prev = *b;
	while (prev -> next != last)
		prev = prev -> next;
	prev -> next = NULL;
	last -> next = *b;
	*b = last;
	printf("\nrrr\n");
}
