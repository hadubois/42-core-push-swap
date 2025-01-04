/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chain_list_utils2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/31 09:11:45 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/04 11:48:31 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	put_on_top_of(char stack, t_list **list, int value)
{
	size_t	size_list;
	int	mid_value;
	int	index_value;

	size_list = size_of(*list);
	mid_value = size_list/2;

	index_value = find_index_of(value, *list);
	if (index_value < 0)
		return ;
	while (index_value != 0)
	{
		if (index_value > mid_value)
		{
			if (stack == 'a')
				reverse_rotate('a', list);
			else
				reverse_rotate('b', list);
		}
		else
		{
			if (stack == 'a')
				rotate('a', list);
			else
				rotate('b', list);
		}
		index_value = find_index_of(value, *list);
	}
}
/*
void	put_in_right_place_in(char stack, t_list **a, t_list **b)
{
	(void)stack;
	int	min_value_in_a;
	int	max_value_in_a;
	int	cible;
	
	if (!(*a) || !(*b))
		return ;
	min_value_in_a = find_min_value(*a);
	max_value_in_a = find_max_value(*a);

	if ((*b)->data < min_value_in_a)
	{
		put_on_top_of('a', a, min_value_in_a);
		pa(a, b);
	}
	else if ((*b)->data > max_value_in_a)
	{
		//put_on_top_of_a(a, min_value_in_a);
		//pa(a, b);
	}
	else
	{
		cible = find_cible(*a, (*b)->data);
		if (find_index_of(*a, cible) != 0)
//			put_on_top_of_a(a, cible);
//		pa(a, b);
	}
}
*/
