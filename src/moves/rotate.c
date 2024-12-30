/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 14:28:27 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/30 14:59:06 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static void	rotate(t_list **list)
{
	if (!(*list))
		return ;
	(*list) = (*list)->next;
}

void	ra(t_list **a)
{
	rotate(a);
	printf("ra\n");
}

void	rb(t_list **b)
{
	rotate(b);
	printf("rb\n");
}

void	rr(t_list **a, t_list **b)
{
	rotate(a);
	rotate(b);
	printf("rr\n");
}
