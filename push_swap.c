/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 10:50:16 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/27 11:00:00 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_swap(t_list **a, t_list **b)
{
	pb(a, b);
	printf("\nstack a -> ");
	ft_print_node((*a));
	printf("stack b -> ");
	ft_print_node((*b));

	pb(a, b);
	printf("\nstack a -> ");
	ft_print_node((*a));
	printf("stack b -> ");
	ft_print_node((*b));

	ss(a, b);
	printf("\nstack a -> ");
	ft_print_node((*a));
	printf("stack b -> ");
	ft_print_node((*b));
}
