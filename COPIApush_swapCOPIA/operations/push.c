/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 14:17:36 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/20 16:46:50 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*pa (push a): Take the first element at the top of b and put it at the top of a.
Do nothing if b is empty.*/
void	pa(t_list **a, t_list **b)
{
	t_list	*aux;
	
	if (!*b)
		return ;
	aux = *b;
	*b = (*b) -> next;
	aux -> next = *a;
	*a = aux;
	printf("\npa\n");
}
/*pb (push b): Take the first element at the top of a and put it at the top of b.
Do nothing if a is empty.*/
void	pb(t_list **a, t_list **b)
{
	t_list	*aux;
	
	if (!*a)
		return ;
	aux = *a;
	*a = (*a) -> next;
	aux -> next = *b;
	*b = aux;
	printf("\npb\n");
}
