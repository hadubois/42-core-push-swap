/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 10:43:39 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/30 14:13:47 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

long	ft_atol(const char *nptr)
{
	long	i;
	long	s;
	long	res;

	i = 0;
	s = 1;
	res = 0;
	while (nptr[i] == ' ' || nptr[i] == '\f' || nptr[i] == '\n'
		|| nptr[i] == '\r' || nptr[i] == '\t' || nptr[i] == '\v')
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			s *= -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		res = res * 10 + (nptr[i] - 48);
		i++;
	}
	return (res * s);
}

size_t	ft_size_node(t_list *head)
{
	size_t	count;
	t_list	*first;

	count = 0;
	first = head;
	while (head)
	{
		count++;
		head = head->next;
		if (head == first)
			return (count);
	}
	return (count);
}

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

int	main(int ac, char **av)
{
	t_list	*stack_a;
	t_list	*stack_b;
	size_t	i;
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
	ft_print_node(stack_a);
	stack_b = NULL;
	push_swap(&stack_a, &stack_b);
	i = 0;
	if (split_av)
	{
		while (split_av[i])
		{
			free(split_av[i]);
			++i;
		}
		free(split_av);
	}
	ft_free_node(stack_a);
	return (EXIT_SUCCESS);
}
