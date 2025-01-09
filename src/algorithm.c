/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 11:19:09 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/09 13:18:30 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	push_swap(t_list **a, t_list **b)
{
	int	next_move;
	int	median;

	median = find_max_in_chunk(*a, size_of(*a) / 2);
	while (size_of(*a) > 3)
	{
		push_in('b', b, a);
		if ((*b)->value < median)
			rotate('b', b);
	}
	sort_three_args_in_a(a);
	while (*b)
	{
		next_move = lowest_cost(*a, *b);
		do_best_move(next_move, a, b);
	}
	put_on_top_of('a', a, find_min_value_in(*a));
}

int	main(int ac, char *av[])
{
	t_list	*stack_a;
	t_list	*stack_b;

	stack_b = NULL;
	if (ac == 1)
		return (EXIT_SUCCESS);
	if (ac == 2 && (av[1][0] == 0 || av[1][0] == ' '))
		return (write(2, "Error\n", 6), EXIT_FAILURE);
	if (ac == 2)
	{
		av = ft_split(av[1], ' ');
		if (!test_args(av, ac))
		{
			free_split(av);
			return (write(2, "Error\n", 6), EXIT_FAILURE);
		}
	}
	else if (ac > 2 && !test_args(av, ac))
		return (write(2, "Error\n", 6), EXIT_FAILURE);
	stack_a = fill_stack(ac, av);
	if (!is_sort(stack_a))
		push_swap(&stack_a, &stack_b);
	free_all(ac, av, stack_a);
	return (EXIT_SUCCESS);
}
