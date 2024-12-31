/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chain_list_utils3.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/31 09:11:45 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/31 15:14:44 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int	ft_find_cible(t_list *list, int	value)
{
	int	cible;
	t_list	*first;

	first = list;
	cible = ft_find_max_value(list);
	while (list)
	{
		if (list->data > value && list->data < cible)
			cible = list->data;
		list = list->next;
		if (list == first)
			break;
	}
	return (cible);
}

void	ft_put_in_right_place_in_a(t_list **a, t_list **b)
{
	int	min_value_in_a;
	int	max_value_in_a;
	int	cible;
	
	if (!(*a) || !(*b))
		return ;
	min_value_in_a = ft_find_min_value(*a);
	max_value_in_a = ft_find_max_value(*a);

	if ((*b)->data < min_value_in_a)
	{
		ft_put_on_top_of_a(a, min_value_in_a);
		pa(a, b);
	}
	else if ((*b)->data > max_value_in_a)
	{
		ft_put_on_top_of_a(a, min_value_in_a);
		pa(a, b);
	}
	else
	{
		cible = ft_find_cible(*a, (*b)->data);
		if (ft_find_index_value(*a, cible) != 0)
			ft_put_on_top_of_a(a, cible);
		pa(a, b);
	}
}
