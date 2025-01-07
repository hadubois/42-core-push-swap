/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 10:43:39 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/07 20:22:33 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"
#include "../include/ft_printf.h"

int	main(int ac, char *av[])
{
	t_list	*stack_a;
	t_list	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	(void)stack_a;
	(void)stack_b;
	if (ac <= 1 || av[1][0] == 0)
		return (write(2, "Error\n", 6), EXIT_FAILURE);

	if (ac == 2)
	{
		av = ft_split(av[1], ' ');
		if (!test_args(av, ac))
			free_split(av);
	}
	else
	{
		if (!test_args(av, ac))
			return (EXIT_FAILURE);
	}
	stack_a = fill_stack(ac, av);
	push_swap(&stack_a, &stack_b);
	if (ac == 2)
		free_split(av);
	free_node(stack_a);
}
