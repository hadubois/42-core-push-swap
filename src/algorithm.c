/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 11:19:09 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/07 13:13:11 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	push_swap(t_list **a, t_list **b)
{
	int	next_move;
	int	median;

	median = find_max_in_chunk(*a, size_of(*a) / 2);
	while (size_of(*a) > 3)
	{
		push_in('b', b, a);
		if ((*b)->value < median)
			rotate('b', b);
	}
	sort_three_args_in_a(a);
	while (*b)
	{
		next_move = lowest_cost(*a, *b);
		do_best_move(next_move, a, b);
	}
	put_on_top_of('a', a, find_min_value_in(*a));
}
