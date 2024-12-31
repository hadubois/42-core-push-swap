/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 10:43:39 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/31 12:06:12 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	push_swap(t_list **a, t_list **b)
{
	size_t	size_a;
	size_t	size_b;

	printf("[init]\n");
	ft_print_node((*a));
	ft_print_node((*b));
	printf("\n");

	size_a = ft_size_list((*a));

	while (size_a > 3 && size_b >= 2)
	{
		ft_put_in_right_place_in_b(a, b);
		size_a = ft_size_list((*a));
	}


	ft_sort_tree_arg(a);
	size_b = ft_size_list(*b);

	while (size_b > 0)
	{
		ft_put_in_right_place_in_a(a, b);
		size_b = ft_size_list(*b);
	}

	ft_put_on_top(a, ft_find_min_value(*a));
	printf("\n[end]\n");
	ft_print_node((*a));
	ft_print_node((*b));
}

int	main(int ac, char **av)
{
	t_list	*stack_a;
	t_list	*stack_b;
	char	**split_av;

	if (ac <= 1 || !av[1] || !ft_test_several_args(ac, av))
		return (write(2, "Error\n", 6), printf(("(args K.O)\n")), EXIT_FAILURE);
	if (ac == 2)
	{
		split_av = ft_split(av[1], ' ');
		stack_a = ft_fill_stack(ac, split_av);
	}
	else
		stack_a = ft_fill_stack(ac, av);
	if (!stack_a)
		return (fprintf(stderr, "fail to create stack_a\n"), EXIT_FAILURE);
	stack_b = NULL;
	push_swap(&stack_a, &stack_b);
	return (EXIT_SUCCESS);
}
