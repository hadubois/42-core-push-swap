/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 10:43:39 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/31 17:16:43 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static int	ft_find_max_in_chunk(t_list *list, int chunk)
{
	int	min;
	int	count;

	count = 1;
	min = ft_find_min_value(list);
	while (count < chunk)
	{
		min = ft_find_cible(list, min);
		++count;
	}
	return (min);
}

void	push_swap(t_list **a, t_list **b)
{
	size_t	size_a;
	size_t	size_b;
	size_t	chunk;
	int		max_in_chunk;

	ft_print_lists(*a, *b);

	(void)size_a;
	(void)size_b;
	size_a = ft_size_list(*a);
	size_b = ft_size_list(*b);

	chunk = ft_size_list(*a)/4;

	max_in_chunk = ft_find_max_in_chunk(*a, chunk);
	while (size_b < chunk)
	{
		if ((*a)->data <= max_in_chunk)
		{
			if (size_b > 2)
				ft_put_in_right_place_in_b(a, b);
			else
				pb(b, a);
		}
		else
			ra(a);
		size_b = ft_size_list(*b);
	}

	max_in_chunk = ft_find_max_in_chunk(*a, chunk);
	while (size_b < chunk * 2)
	{
		if ((*a)->data <= max_in_chunk)
		{
			ft_put_in_right_place_in_b(a, b);
			size_b = ft_size_list(*b);
		}
		else
			ra(a);
	}

	max_in_chunk = ft_find_max_in_chunk(*a, chunk);
	while (size_b < chunk * 3)
	{
		if ((*a)->data <= max_in_chunk)
		{
			ft_put_in_right_place_in_b(a, b);
			size_b = ft_size_list(*b);
		}
		else
			ra(a);
	}

	while (size_a > 3)
	{
		ft_put_in_right_place_in_b(a, b);
		size_a = ft_size_list(*a);
	}

	ft_sort_three_args(a);

	while (*b)
		ft_put_in_right_place_in_a(a, b);
	ft_put_on_top_of_a(a, ft_find_min_value(*a));
	ft_print_lists(*a, *b);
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
