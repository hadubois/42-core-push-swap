/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   which_move.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 13:03:53 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/07 10:40:34 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int	find_cost(int value, int cible, t_list *dest, t_list *src) 
{
	int	cost;
	size_t	value_i;
	size_t	cible_i;

	value_i = find_index_of(value, src);
	cible_i = find_index_of(cible, dest);
/**
	printf("	  v_i[%ld] c_i [%ld]\n", value_i, cible_i);
	*/

	if (cible_i > middle(dest) && cible_i == size_of(dest))
		cible_i = 1;
	else if (cible_i > middle(dest))
		cible_i = size_of(dest) - cible_i;

	if (value_i > middle(src) && value_i == size_of(src))
		value_i = 1;
	else if (value_i > middle(src))
		value_i = size_of(src) - value_i;

	cost = value_i + cible_i;
	return (cost);
}

int	lowest_cost(t_list *dest, t_list *src)
{
	t_list	*first;
	int		current_cost;
	int		value;

	if (!dest)
		return (src->value);
	first = src;
	current_cost = find_cost(src->value, find_cible_in(dest, src->value), dest, first);
	value = src->value;
	while (src)
	{
		/**
		print_lists(dest, first);
		printf("cost to move [%d] to  [%d] is [%d]\n", src->value, find_cible_in(dest, src->value), find_cost(src->value, find_cible_in(dest, src->value), dest, first));
		*/
		if (current_cost > find_cost(src->value, find_cible_in(dest, src->value), dest, first))
		{
			current_cost = find_cost(src->value, find_cible_in(dest, src->value), dest, first);
			value = src->value;
		}
		src = src -> next;
		if (src == first)
			break ;
	}
	/**
	printf("\nbest is[%d] with [%d] moves\n", value, current_cost);
	*/
	return (value);
}

void	do_best_move(int value, t_list **dest, t_list **src)
{
	int		cible;
	size_t	v_i;
	size_t	c_i;

	cible = find_cible_in(*dest, value);
	v_i = find_index_of(value, *src);
	c_i = find_index_of(cible, *dest);
	if (v_i > middle(*src) && c_i > middle(*src))
	{
		printf("[reverse_rotate]\n");
		while (v_i != 0 && c_i != 0)
		{
			rrr(dest, src);
			v_i = find_index_of(value, *src);
			c_i = find_index_of(cible, *dest);
		}
	}
	else if (v_i < middle(*src) && c_i < middle(*src))
	{
		printf("[rotate]\n");
		while (v_i != 0 && c_i != 0)
		{
			rr(dest, src);
			v_i = find_index_of(value, *src);
			c_i = find_index_of(cible, *dest);
		}
	}
	if (v_i != 0)
	{
		put_on_top_of('b', src, value);
		v_i = find_index_of(value, *src);
	}
	if (c_i != 0)
	{
		put_on_top_of('a', dest, cible);
		c_i = find_index_of(cible, *dest);
	}
	push_in('a', dest, src);
}
