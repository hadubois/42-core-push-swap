/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args_tester.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 18:01:42 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/07 20:08:58 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	ft_isint(char *str)
{
	int	i;

	if (str[0] == 0)
		return (0);
	i = 0;
	if (str[0] == '+' || str[0] == '-')
		++i;
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		++i;
	}
	if (ft_atol(str) > INT_MAX || ft_atol(str) < INT_MIN)
		return (0);
	return (1);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while ((s1[i] || s2[i]))
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

static int	ft_locate_str(char **big, size_t pos_little)
{
	size_t	i;
	char	*little;

	i = pos_little;
	little = big[i];
	while (big[++i])
	{
		if (ft_strcmp(little, big[i]) == 0)
			return (1);
	}
	return (0);
}

int	test_args(char **av, int state)
{
	size_t	i;

	i = 0;
	if (state > 2)
		++i;
	while (av[i])
	{
		if (!ft_isint(av[i]) || ft_locate_str(av, i))
			return (0);
		++i;
	}
	return (1);
}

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

t_list	*fill_stack(size_t ac, char **av)
{
	size_t	i;
	t_list	*head;

	i = 0;
	if (ac == 2)
		i = -1;
	head = ft_create_node(atoi(av[++i]), NULL, NULL);
	if (!head)
		return (NULL);
	while (av[++i])
		ft_add_at_end(head, atoi(av[i]));
	return (head);
}
