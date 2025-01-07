/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 10:43:39 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/07 15:30:35 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"
#include "../include/ft_printf.h"

size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		++i;
	return (i);
}

char	**init_argv(char **argv, int len)
{
	char	**res;
	int		i;

	res = malloc(sizeof(char *) * (len + 1));
	if (!res)
		return (NULL);
	res[len] = NULL;
	i = 0;
	while (argv[i])
	{
		res[i] = strdup(argv[i + 1]);
		++i;
	}
	return (res);
}

t_list	*fill_stack(char **av)
{
	size_t	i;
	t_list	*head;

	i = 0;
	head = ft_create_node(ft_atol(av[i]), NULL, NULL);
	if (!head)
		return (NULL);
	while (av[++i])
		ft_add_at_end(head, ft_atol(av[i]));
	return (head);
}

int	main(int argc, char *argv[])
{
	t_list	**stack_a;
	int		i;

	stack_a = NULL;
	(void)stack_a;
	i = -1;
	if (argc <= 1 || argv[1][0] == 0)
		return (write(2, "Error\n", 6), EXIT_FAILURE);
	if (argc == 2)
		argv = ft_split(argv[1], ' ');
	argv = init_argv(argv, argc - 1);
	if (!test_args(argv))
		return (write(2, "Error\n", 6), EXIT_FAILURE);
	while (argv[++i])
		printf("[%d] %s\n", i, argv[i]);
}
