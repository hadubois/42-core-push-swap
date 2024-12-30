/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chain_list_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 10:44:06 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/30 11:50:45 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

t_list	*ft_create_node(int data, t_list *next, t_list *prev)
{
	t_list	*new_node;

	new_node = malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->data = data;
	new_node->next = next;
	new_node->prev = prev;
	return (new_node);
}

void	ft_print_node(t_list *head)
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

t_list	*ft_add_at_end(t_list *head, int value)
{
	t_list	*new_node;
	t_list	*current;
	t_list	*first;

	new_node = malloc(sizeof(t_list));
	if (!new_node)
		return (head);
	new_node->data = value;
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

t_list	*ft_fill_stack(size_t ac, char **av)
{
	size_t	i;
	t_list	*head;

	i = 0;
	if (ac == 2)
		i = -1;
	head = ft_create_node(atoi(av[++i]), NULL, NULL);
	if (!head)
		return (NULL);
	while (av[++i])
		ft_add_at_end(head, atoi(av[i]));
	return (head);
}
