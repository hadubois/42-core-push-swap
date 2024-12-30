/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 14:15:16 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/30 14:36:35 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static void	swap(t_list **list)
{
	int	temp;

	if (!(*list))
		return ;
	temp = (*list)->data;
	(*list)->data = (*list)->next->data;
	(*list)->next->data = temp;
}

void	sa(t_list **a)
{
	swap(a);
	printf("sa\n");
}

void	sb(t_list **b)
{
	swap(b);
	printf("sb\n");
}

void	ss(t_list **a, t_list **b)
{
	swap(a);
	swap(b);
	printf("ss\n");
}
