/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/18 14:17:36 by lodazzan          #+#    #+#             */
/*   Updated: 2026/04/02 17:40:03 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_list **a, t_list **b)
{
	t_list	*aux;

	if (!*b)
		return ;
	aux = *b;
	*b = (*b)->next;
	aux->next = *a;
	*a = aux;
	printf("pa\n");
}

void	pb(t_list **a, t_list **b)
{
	t_list	*aux;

	if (!*a)
		return ;
	aux = *a;
	*a = (*a)->next;
	aux->next = *b;
	*b = aux;
	printf("pb\n");
}
