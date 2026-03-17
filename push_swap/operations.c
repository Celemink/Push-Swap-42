/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 17:20:26 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/12 17:51:32 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
//DEBES HACER LAS COMPROBACIONES POR SI LA LISTA SOLO TIENE UN NUMERO O SI LA OTRA LISTA ESTÁ VACÍA


/* sa (swap a): Swap the first 2 elements at the top of stack a.
Do nothing if there is only one element or none. */
void	sa(t_list **a)
{
	t_list	*first;
	t_list	*second;
	
	if (!a) //debe haber mas comprobaciones pero como no las entiendo aun no las pongo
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
	
	if (!b) //debe haber mas comprobaciones pero como no las entiendo aun no las pongo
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
	
	if (!a || !b)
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

/*pa (push a): Take the first element at the top of b and put it at the top of a.
Do nothing if b is empty.*/
void	pa(t_list **a, t_list **b)
{
	t_list	*aux;
	
	if (!a || !b)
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
	
	if (!a || !b)
		return ;
	aux = *a;
	*a = (*a) -> next;
	aux -> next = *b;
	*b = aux;
	printf("\npb\n");
}

/* ra (rotate a): Shift up all elements of stack a by 1.
The first element becomes the last one. */
void	ra(t_list **a)
{
	t_list *first;

	if (!a || !*a || !(*a) -> next)
		return ;
	first = *a;
	*a = (*a) -> next;
	first -> next = NULL;
	ft_lstadd_back(a, first);
	printf("\nra\n");
}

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
