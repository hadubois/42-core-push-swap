/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 10:43:39 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/01 15:54:19 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

int	ft_find_max_in_chunk(t_list *list, int chunk, int min)
{
	int	count;
	int	temp;

	count = 1;
	while (count < chunk)
	{
		temp = ft_find_cible(list, min);
		printf("cible of [%d] is [%d]\n", min ,temp);
		min = ft_find_cible(list, min);
		++count;
	}
	return (min);
}

int	ft_find_cost(int value,t_list *a, t_list *b)
{
	int	value_index;
	int	cible;
	int	cible_index;
	int	cost;

	value_index = ft_find_index_value(a, value);
	cible = ft_find_cible_in_b(b, value);
	cible_index	= ft_find_index_value(b, cible);

	cost = value_index + cible_index;
	return (cost);
}

int	ft_less_cost(t_list *a, t_list *b)
{
	int	current_cost;
	int	temp_cost;
	int	value;
	t_list	*first;

	if (!a)
		exit(-1);
	temp_cost = ft_find_cost(a->data, a, b);
	value = a->data;
	first = a;
	while (a)
	{
		current_cost = ft_find_cost(a->data, a, b);
		if (temp_cost > current_cost)
		{
				temp_cost = current_cost;
				value = a->data;
		}
		a = a->next;
		if (a == first)
			break ;
	}
	return (value);
}

int	ft_the_chosen_one(t_list *a, t_list *b, int chunk_max)
{
	t_list	*first;
	int		nb1;
	int		nb2;
	int		hold1;
	int		hold2;

	first = a;
	nb1 = a->data;
	while (a)
	{
		if (nb1 < chunk_max)
		{
			hold1 = ft_find_cost(nb1, a, b);
			break ;
		}
		a = a->next;
		nb1 = a->data;
		if (a == first)
			break ;
	}
	nb2 = a->data;
	while (a)
	{
		if (nb1 < chunk_max)
		{
			hold2 = ft_find_cost(nb2, a, b);
			break ;
		}
		a = a->prev;
		nb2 = a->data;
		if (a == first)
			break ;
	}
	if (hold2 < hold1)
		return (nb2);
	return (nb1);
}

void	push_swap(t_list **a, t_list **b)
{
	int	to_push;
	size_t	size_a;
	size_t	size_b;

	size_a = ft_size_list(*a);
	size_b = ft_size_list(*b);
	ft_print_lists(*a, *b);

	while (size_a > 3)
	{
		if (size_b < 2)
			pb(b, a);
		else
			break;
		size_a = ft_size_list(*a);
		size_b = ft_size_list(*b);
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
