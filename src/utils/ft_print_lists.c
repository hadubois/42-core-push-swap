/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_lists.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/31 13:57:22 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/01 13:30:32 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static void	ft_print_node(t_list *head)
{
	t_list	*first;

	first = head;
	while (head)
	{
		printf("%d -> ", head->data);
		head = head->next;
		if (head == first)
			break ;
	}
	printf("NULL \n");
}

void	ft_print_lists(t_list *a, t_list *b)
{
	printf("\n");
	printf("STACK A ->");
	ft_print_node(a);
	printf("STACK B ->");
	ft_print_node(b);
	printf("\n");
}
