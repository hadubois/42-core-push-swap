/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chain_list_utils2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/30 15:21:36 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/30 16:36:28 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	ft_sort_tree_arg(t_list **a)
{
	if ((*a)->data > (*a)->next->data && (*a)->data > (*a)->prev->data)
		ra(a);
	else if ((*a)->next->data > (*a)->prev->data)
		rra(a);
	if ((*a)->data > (*a)->next->data)
		sa(a);
}
