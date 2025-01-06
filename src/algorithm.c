/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 11:19:09 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/06 12:03:10 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	push_swap(t_list **a, t_list **b)
{
	size_t	size_a;

	size_a = size_of(*a);
	print_lists(*a, *b);
	while (size_a > 3)
	{
		push_in('b', b, a);
		size_a--;
	}

	print_lists(*a, *b);
	put_on_top_of('a', a, find_min_value_in(*a));

	print_lists(*a, *b);
}
