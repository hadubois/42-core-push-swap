/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_lists.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/31 13:57:22 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/04 10:30:08 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static void	ft_print_all_nodes(t_list *head)
{
	static size_t	state;
	t_list	*first;

	state = 0;
	first = head;
	while (head)
	{
		if (state == 0)
			printf("%3d |\n", head->data);
		else
			printf("%3d\n", head->data);
		head = head->next;
		if (head == first)
			break ;
	}
	++state;
}

void	ft_print_lists(t_list *a, t_list *b)
{
	printf(" A  |  B \n");
	ft_print_all_nodes(a);
	ft_print_all_nodes(b);
}
