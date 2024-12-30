/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 14:30:47 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/30 14:58:09 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../include/push_swap.h"

static void	reverse_rotate(t_list **list)
{
	if (!(*list))
		return ;
	(*list) = (*list)->prev;
}

void	rra(t_list **a)
{
	reverse_rotate(a);
	printf("rra\n");
}

void	rrb(t_list **b)
{
	reverse_rotate(b);
	printf("rrb\n");
}

void	rrr(t_list **a, t_list **b)
{
	reverse_rotate(a);
	reverse_rotate(b);
	printf("rrr");
}
