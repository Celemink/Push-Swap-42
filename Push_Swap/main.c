/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 16:42:57 by lodazzan          #+#    #+#             */
/*   Updated: 2026/04/03 16:29:06 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#include "ft_printf/ft_printf.h"

void	print_list(t_list *a)
{
	while (a != NULL)
	{
		ft_printf("%d\n", a -> content);
		a = a -> next;
	}
}

void	free_list(t_list *list)
{
	t_list *aux;
	
	while (list)
	{
		aux = list->next;
		free(list);
		list = aux;
	}
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;
	char	**str_a;
	int		i;

	if (argc <= 1)
		return (0);
	a = NULL;
	b = NULL;
	i = 1;
	while (i < argc && argv[i]) //Esto wtf
	{
		str_a = ft_split(argv[i], ' ');
		if (check_input(str_a) == 1)
			return (free_list(a), free_list(b), ft_free(str_a), 1);
		a = create_lst_atoi(str_a, a);
		i++;
		ft_free(str_a);
	}
	if (list_checks(&a) == 1)
		return(free_list(a), free_list(b), 1);
	if (stack_size(a) == 2 || stack_size(a) == 3)
		return (algo_2_3(&a), free_list(a), free_list(b), 1);
	sorting(&a, &b);
	print_list(a);
	free_list(a);
	free_list(b);
	return (0);
}
