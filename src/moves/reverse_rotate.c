/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 14:30:47 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/04 10:10:21 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../include/push_swap.h"

void	reverse_rotate(char stack, t_list **list)
{
	if (!(*list))
		return ;
	(*list) = (*list)->prev;
	if (stack == 'a')
		printf("rra\n");
	if (stack == 'b')
		printf("rrb\n");
}

void	rrr(t_list **a, t_list **b)
{
	reverse_rotate('\0', a);
	reverse_rotate('\0', b);
	printf("rrr\n");
}
