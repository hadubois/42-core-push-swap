/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_in_right_place_in_b.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/31 10:56:50 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/31 15:15:37 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	ft_find_cible_in_b(t_list *list, int value)
{
	int	cible;
	t_list	*first;

	first = list;
	cible = ft_find_min_value(list);
	while (list)
	{
		if (list->data < value && list->data > cible)
			cible = list->data;
		list = list->next;
		if (list == first)
			break;
	}
	return (cible);
}

void	ft_put_in_right_place_in_b(t_list **a, t_list **b)
{
	int	min_value_in_b;
	int	max_value_in_b;
	int	cible;
	
	if (!(*a) || !(*b))
		return ;
	min_value_in_b = ft_find_min_value(*b);
	max_value_in_b = ft_find_max_value(*b);

	if ((*a)->data < min_value_in_b)
	{
		ft_put_on_top_of_b(b, max_value_in_b);
		pb(b, a);
	}
	else if ((*a)->data > max_value_in_b)
	{
		ft_put_on_top_of_b(b, max_value_in_b);
		pb(b, a);
	}
	else
	{
		cible = ft_find_cible_in_b(*b, (*a)->data);
		if (ft_find_index_value(*b, cible) != 0)
			ft_put_on_top_of_b(b, cible);
		pb(b, a);
	}
}
