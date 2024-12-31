/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chain_list_utils2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:21:36 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/31 15:12:07 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

size_t	ft_size_list(t_list *head)
{
	size_t	count;
	t_list	*first;

	count = 0;
	first = head;
	while (head)
	{
		count++;
		head = head->next;
		if (head == first)
			return (count);
	}
	return (count);
}

void	ft_sort_three_args(t_list **a)
{
	if ((*a)->data > (*a)->next->data && (*a)->data > (*a)->prev->data)
		ra(a);
	else if ((*a)->next->data > (*a)->prev->data)
		rra(a);
	if ((*a)->data > (*a)->next->data)
	sa(a);
}

int		ft_find_min_value(t_list *list)
{
	int	min_value;
	t_list	*first;

	if (!list)
		exit(-1);
	first = list;
	min_value = list->data;
	while (list)
	{
		if (list->data < min_value)
			min_value = list->data;
		list = list->next;
		if (list == first)
			break ;
	}
	return (min_value);
}

int		ft_find_max_value(t_list *list)
{
	int	max_value;
	t_list	*first;

	if (!list)
		exit(-1);
	first = list;
	max_value = list->data;
	while (list)
	{
		if (list->data > max_value)
			max_value = list->data;
		list = list->next;
		if (list == first)
			break ;
	}
	return (max_value);
}

int	ft_find_index_value(t_list *list, int value)
{
	size_t	index_value;
	t_list	*first;

	first = list;
	index_value = 0;
	while (list)
	{
		if (list->data == value)
			return (index_value);
		++index_value;
		list = list->next;
		if (list == first)
			break;
	}
	return (-1);
}

void	ft_put_on_top_of_a(t_list **list, int value)
{
	size_t	size_list;
	int	mid_value;
	int	index_value;

	size_list = ft_size_list(*list);
	mid_value = size_list/2;

	index_value = ft_find_index_value(*list, value);
	if (index_value < 0)
		return ;
	while (index_value != 0)
	{
		if (index_value > mid_value)
			rra(list);
		else
			ra(list);
		index_value = ft_find_index_value(*list, value);
	}
}

void	ft_put_on_top_of_b(t_list **list, int value)
{
	size_t	size_list;
	int	mid_value;
	int	index_value;

	size_list = ft_size_list(*list);
	mid_value = size_list/2;

	index_value = ft_find_index_value(*list, value);
	if (index_value < 0)
		return ;
	while (index_value != 0)
	{
		if (index_value > mid_value)
			rrb(list);
		else
			rb(list);
		index_value = ft_find_index_value(*list, value);
	}
}
