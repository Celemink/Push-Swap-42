/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 14:16:54 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/18 16:47:47 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* sa (swap a): Swap the first 2 elements at the top of stack a.
Do nothing if there is only one element or none. */
void	sa(t_list **a)
{
	t_list	*first;
	t_list	*second;
	
	if (!a || !*a || !(*a) -> next)
		return ;
	first = *a;
	second = first -> next;
	first -> next = second -> next;
	second -> next = first;
	*a = second;
	printf("\nsa\n");
}
/* sb (swap b): Swap the first 2 elements at the top of stack b.
Do nothing if there is only one element or none. */
void	sb(t_list **b)
{
	t_list	*first;
	t_list	*second;
	
	if (!b || !*b || !(*b) -> next)
		return ;
	first = *b;
	second = first -> next;
	first -> next = second -> next;
	second -> next = first;
	*b = second;
	printf("\nsb\n");
}

/* ss : sa and sb at the same time. */
void	ss(t_list **a, t_list **b)
{
	t_list	*aux;
	
	if (!a || !*a || !(*a) -> next || !b || !*b || !(*b) -> next)
		return ;
 	aux = *a;
    *a = (*a) -> next;
    aux -> next = (*a)-> next;
    (*a) -> next = aux;
 	aux = *b;
    *b = (*b) -> next;
    aux -> next = (*b) -> next;
    (*b) -> next = aux;
	printf("\nss\n");
}
