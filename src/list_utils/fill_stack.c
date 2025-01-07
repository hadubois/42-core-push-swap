/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 10:44:06 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/07 15:24:23 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

t_list	*ft_create_node(int value, t_list *next, t_list *prev)
{
	t_list	*new_node;

	new_node = malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->value = value;
	new_node->next = next;
	new_node->prev = prev;
	return (new_node);
}

t_list	*ft_add_at_end(t_list *head, int value)
{
	t_list	*new_node;
	t_list	*current;
	t_list	*first;

	new_node = malloc(sizeof(t_list));
	if (!new_node)
		return (head);
	new_node->value = value;
	new_node->next = NULL;
	new_node->prev = NULL;
	if (!head)
		return (new_node);
	current = head;
	first = head;
	while (current->next != NULL)
	{
		current = current->next;
		if (current->next == first)
			break ;
	}
	current->next = new_node;
	new_node->prev = current;
	head->prev = new_node;
	new_node->next = head;
	return (head);
}
