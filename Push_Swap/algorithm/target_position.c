/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   target_position.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 17:13:11 by lodazzan          #+#    #+#             */
/*   Updated: 2026/04/02 17:16:32 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	get_min(t_list *tmp, int *min_idx, int *min_pos)
{
	*min_idx = tmp->index;
	*min_pos = tmp->pos;
	while (tmp)
	{
		if (tmp->index < *min_idx)
		{
			*min_idx = tmp->index;
			*min_pos = tmp->pos;
		}
		tmp = tmp->next;
	}
}

static int	get_closest_bigger(t_list *tmp, int ref, int *target_pos)
{
	int	closest;

	closest = -1;
	while (tmp)
	{
		if (tmp->index > ref && (closest == -1
				|| tmp->index < closest))
		{
			closest = tmp->index;
			*target_pos = tmp->pos;
		}
		tmp = tmp->next;
	}
	return (closest);
}

int	get_target_position(t_list **list, int ref)
{
	t_list	*tmp;
	int		target_pos;
	int		min_idx;
	int		min_pos;
	int		closest;

	tmp = *list;
	get_min(tmp, &min_idx, &min_pos);
	target_pos = tmp->pos;
	closest = get_closest_bigger(tmp, ref, &target_pos);
	if (closest == -1)
		target_pos = min_pos;
	return (target_pos);
}
