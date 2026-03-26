/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 16:42:57 by lodazzan          #+#    #+#             */
/*   Updated: 2026/03/26 19:44:07 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "ft_printf/ft_printf.h"

t_list	*create_lst_atoi(char **str)
{
	int	i;
	t_list	*list;
	
	i = 0;
	list = NULL;
	while (str[i])
	{
		ft_lstadd_back(&list, ft_lstnew(ft_atoi(str[i])));
		i++;
	}
	return (list);
}

int stack_size(t_list *stack) //✅
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack -> next;
	}
	return (size);
}

void	assign_pos(t_list **list) //✅ Literal position once in a stack
{
	t_list	*tmp;
	int		pos;

	tmp = *list;
	pos = 0;
	while (tmp)
	{
		tmp -> pos = pos;
		tmp = tmp -> next;
		pos++;
	}
}

void	assign_index(t_list **list) //✅Final position
{
	t_list	*tmp;
	t_list	*current;
	int		min_pos;

	if (!list || !*list)
		return ;
	tmp = *list;
	while (tmp)
	{
		min_pos = 0;
		current = *list;
		while (current)
		{
			if (current -> content < tmp -> content)
				min_pos++;
			current = current -> next;
		}
		tmp -> index = min_pos;
		tmp = tmp -> next;
	}
}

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

/* int	get_target_position(t_list **list, int	ref) ESTE ES EL MIO
{
	int	target;
	int	max_idx;
	int	found_greater;
	t_list	*tmp;

	tmp = *list;
	target = tmp -> pos; //Literal position once in a stack
	max_idx = tmp -> index; //Final position
	found_greater = 0; //BOOL
	while (tmp)
	{
		if (((tmp -> index) > ref) && ((tmp -> index) <= max_idx))
		{
			target = tmp -> pos;
			max_idx = tmp -> index;
			found_greater = 1;
		}
		tmp = tmp -> next;
	}
	return (target);
} */

int get_target_position(t_list **list, int ref)
{
    t_list  *tmp;
    int     target_pos;
    int     closest_bigger_idx;
    int     min_idx;
    int     min_pos;

    tmp = *list;
    // Inicializamos con el primer elemento
    closest_bigger_idx = -1;
    target_pos = tmp->pos;
    min_idx = tmp->index;
    min_pos = tmp->pos;

    while (tmp)
    {
        // Guardar el mínimo índice de la lista
        if (tmp->index < min_idx)
        {
            min_idx = tmp->index;
            min_pos = tmp->pos;
        }
        // Buscar el índice más pequeño mayor que ref
        if (tmp->index > ref && (closest_bigger_idx == -1
                || tmp->index < closest_bigger_idx))
        {
            closest_bigger_idx = tmp->index;
            target_pos = tmp->pos;
        }
        tmp = tmp->next;
    }
    // Si no se encontró ninguno mayor que ref, se inserta después del máximo,
    // es decir, en la posición del mínimo índice (inicio lógico de la lista ordenada).
    if (closest_bigger_idx == -1)
        target_pos = min_pos;
    return (target_pos);
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;
	char	**str_a;
	

	if (argc != 2)
		return (0);
	b = NULL;
	str_a = ft_split(argv[1], ' ');
	if (check_input(str_a) == 1)
		exit (1);
	a = create_lst_atoi(str_a);
	if (list_checks(&a) == 1)
		exit(1);
	/* if (stack_size(a) == 2 || stack_size(a) == 3)
		algo_3_4(&a); */ //BRO EL NOMBRE ES 2 3
	//print_index(a);
	leave_three(&a, &b);
	//get_target_position(&a, 7);
	assign_index(&a);
	assign_index(&b);
	
	sorting(&a, &b);
	
	printf("\nA \n");
	print_list(a);
	
	printf("\nB \n");
	print_list(b);

	printf("\nTARGET POSITIONS B \n");
	print_target_pos(b);

	printf("\nPOS A \n");
	print_pos(a);

	printf("\nIDX A \n");
	print_index(a);
	
	printf("\nIDX B \n");
	print_index(b);

	return (0); //el rpblema de INDEX debe ser luego porque imprime bien
}

