/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 15:31:26 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/23 11:57:09 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_list *head, t_list *second)
{
	int	temp;

	temp = head->data;
	head->data = second->data;
	second->data = temp;
	printf("sa\n");
}
t_list	*pb(t_list *head_a, t_list **head_b)
{
	t_list	*temp;
	t_list	**temp_b;

	temp = head_a;
	temp = temp->next;
	temp->prev = head_a->prev;
	temp->prev->next = temp;

	if (!(*head_b))
	{
		(*head_b) = head_a;
		(*head_b)->next = NULL;
		(*head_b)->prev = NULL;
	}
	else
	{
		printf("come over here\n");
		temp_b = head_b;
		(*temp_b)->prev = head_a;
		head_a->prev = (*head_b)->prev;
		head_a->next = (*head_b);
		(*head_b)->prev->next = head_a;
		head_b = temp_b;
		(void)temp_b;
	}

	printf("pb\n");
	return (temp);
}

t_list	*ra(t_list *head)
{
	(void)head;
	printf("ra\n");
	return (head->next);
}

t_list	*rra(t_list *head)
{
	(void)head;
	printf("rra\n");
	return (head->prev);
}

void	push_swap(t_list *stack_a, t_list *stack_b)
{
	t_list	*head_a;
	t_list	*head_b;

	head_a = stack_a;
	head_b = stack_b;

	(void)stack_b;
	if (head_a->data > head_a->prev->data)
		head_a = ra(head_a);
	ft_print_node(head_a);

	if (head_a->data > head_a->next->data)
		sa(head_a, head_a->next);
	ft_print_node(head_a);

	head_a = pb(head_a, &head_b);
	head_a = pb(head_a, &head_b);
	printf("[stack_a]\n");
	ft_print_node(head_a);
	printf("[stack_b]\n");
	ft_print_node(head_b);
}
