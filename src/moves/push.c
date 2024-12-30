/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 14:37:31 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/30 15:02:46 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../include/push_swap.h"

void	push(t_list **dest, t_list **src)
{
	t_list	*temp;

	temp = (*dest);
	if ((*dest) == (*dest)->next)
		(*dest) = NULL;
	else
	{
		(*dest)->prev->next = (*dest)->next;
		(*dest)->next->prev = (*dest)->prev;
		(*dest) = (*dest)->next;
	}
	if (!(*src))
	{
		(*src) = temp;
		(*src)->next = (*src);
		(*src)->prev = (*src);
	}
	else
	{
		temp->next = (*src);
		temp->prev = (*src)->prev;
		(*src)->prev->next = temp;
		(*src)->prev = temp;
		(*src) = (*src)->prev;
	}
}

void	pa(t_list **dest, t_list **src)
{
	push(dest, src);
	printf("pb\n");
}

void	pb(t_list **dest, t_list **src)
{
	push(dest, src);
	printf("pb\n");
}
