/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free_all.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 10:31:58 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/04 10:32:30 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	ft_free_node(t_list *head)
{
	t_list	*temp;
	t_list	*first;

	first = head;
	while (head)
	{
		temp = head;
		if (head->next != first)
		{
			head = head->next;
			free(temp);
		}
		else
			break ;
	}
	free(head);
}
