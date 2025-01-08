/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 10:43:39 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/08 16:20:49 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"
#include "../include/ft_printf.h"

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
