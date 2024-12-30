/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moves_b.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/27 10:44:22 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/30 11:50:27 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	sb(t_list **b)
{
	int	temp;

	if (!(*b))
		return ;
	temp = (*b)->data;
	(*b)->data = (*b)->next->data;
	(*b)->next->data = temp;
	printf("sb\n");
}

void	rb(t_list **b)
{
	if (!(*b))
		return ;
	(*b) = (*b)->next;
	printf("rb\n");
}

void	rrb(t_list **b)
{
	if (!(*b))
		return ;
	(*b) = (*b)->prev;
	printf("rrb\n");
}

void	pa(t_list **a, t_list **b)
{
	t_list	*temp;

	temp = (*b);
	if ((*b) == (*b)->next)
		(*b) = NULL;
	else
	{
		(*b)->prev->next = (*b)->next;
		(*b)->next->prev = (*b)->prev;
		(*b) = (*b)->next;
	}
	if (!(*a))
	{
		(*a) = temp;
		(*a)->next = (*a);
		(*a)->prev = (*a);
	}
	else
	{
		temp->next = (*a);
		temp->prev = (*a)->prev;
		(*a)->prev->next = temp;
		(*a)->prev = temp;
	}
	printf("pa\n");
}
