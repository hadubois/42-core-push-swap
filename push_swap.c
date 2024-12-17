/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 15:31:26 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/17 18:28:10 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*sa(int	*stack)
{
	int	temp;

	temp = stack[0];
	stack[0] = stack[1];
	stack[1] = temp;
	write (1, "sa\n", 3);
	return (stack);
}

int	*pb(int *stacka, int *stackb)
{
	stackb[0] = stacka[0];
	stacka = stack
	write(1, "pb\n", 3);
	return (stacka);
}

void	push_swap(int *stacka, int *stackb)
{
	size_t	i;
	
	i = 0;
	while (i < 10)
	{
		if (stacka[0] > stacka[1])
			sa(stacka);
		else 
			pb(stacka, stackb);
		++i;
	}
}
