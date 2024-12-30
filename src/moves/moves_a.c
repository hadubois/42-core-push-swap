/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moves_a.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 11:06:16 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/30 11:56:41 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	sa(t_list **a)
{
	int	temp;

	if (!(*a))
		return ;
	temp = (*a)->data;
	(*a)->data = (*a)->next->data;
	(*a)->next->data = temp;
	printf("sa\n");
}

void	ra(t_list **a)
{
	if (!(*a))
		return ;
	(*a) = (*a)->next;
	printf("ra\n");
}

void	rra(t_list **a)
{
	if (!(*a))
		return ;
	(*a) = (*a)->prev;
	printf("rra\n");
}

void	pb(t_list **a, t_list **b)
{
	t_list	*temp;

	temp = (*a);
	if ((*a) == (*a)->next)
		(*a) = NULL;
	else
	{
		(*a)->prev->next = (*a)->next;
		(*a)->next->prev = (*a)->prev;
		(*a) = (*a)->next;
	}
	if (!(*b))
	{
		(*b) = temp;
		(*b)->next = (*b);
		(*b)->prev = (*b);
	}
	else
	{
		temp->next = (*b);
		temp->prev = (*b)->prev;
		(*b)->prev->next = temp;
		(*b)->prev = temp;
	}
	printf("pb\n");
}
