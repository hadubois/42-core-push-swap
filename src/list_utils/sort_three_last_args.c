/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three_last_args.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 10:59:53 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/04 11:40:26 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	sort_three_args_in_a(t_list **a)
{
	if ((*a)->data > (*a)->next->data && (*a)->data > (*a)->prev->data)
		rotate('a', a);
	else if ((*a)->next->data > (*a)->prev->data)
		reverse_rotate('a', a);
	if ((*a)->data > (*a)->next->data)
		swap('a', a);
}
