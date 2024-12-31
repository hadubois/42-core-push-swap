/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_in_right_place_in_b.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/31 10:56:50 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/31 12:03:42 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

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
		ft_put_on_top(b, min_value_in_b);
		pb(b, a);
	}
	else if ((*a)->data > max_value_in_b)
	{
		ft_put_on_top(b, min_value_in_b);
		pb(b, a);
	}
	else
	{
		cible = ft_find_cible(*a, (*b)->data);
		if (ft_find_index_value(*a, cible) != 0)
			ft_put_on_top(a, cible);
		pa(a, b);
	}
}
