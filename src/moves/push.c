/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 14:37:31 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/31 10:09:18 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../include/push_swap.h"

void	push(t_list **dest, t_list **src)
{
	t_list	*temp;

	temp = (*src);
	if ((*src) == (*src)->next)
		(*src) = NULL;
	else
	{
		(*src)->prev->next = (*src)->next;
		(*src)->next->prev = (*src)->prev;
		(*src) = (*src)->next;
	}
	if (!(*dest))
	{
		(*dest) = temp;
		(*dest)->next = (*dest);
		(*dest)->prev = (*dest);
	}
	else
	{
		temp->next = (*dest);
		temp->prev = (*dest)->prev;
		(*dest)->prev->next = temp;
		(*dest)->prev = temp;
		(*dest) = (*dest)->prev;
	}
}

void	pa(t_list **dest, t_list **src)
{
	push(dest, src);
	printf("pa\n");
}

void	pb(t_list **dest, t_list **src)
{
	push(dest, src);
	printf("pb\n");
}
