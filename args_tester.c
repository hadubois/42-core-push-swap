/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args_tester.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 18:01:42 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/21 10:49:41 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

static int	ft_test_unique_arg(char **av)
{
	size_t	i;

	i = 0;
	while (av[i])
	{
		if(!ft_isint(av[i]) || ft_locate_str(av, i))
			return (0);
		++i;
	}
	printf("ARGS \033[32mO.K\n\033[0m");
	return (1);
}

int	ft_test_several_args(int ac, char **av)
{
	size_t	i;
	int		test_unique;
	char	**split_av;

	if (ac <= 1)
		return (0);
	if (!av)
		return (0);
	if (ac == 2)
	{
		split_av = ft_split(av[1], ' ');
		test_unique = ft_test_unique_arg(split_av);
		for (int j = 0; split_av[j]; ++j)
			free(split_av[j]);
		free(split_av);
		return (test_unique);
	}
	i = 0;
	while (av[++i])
	{
		if(!ft_isint(av[i]) || ft_locate_str(av, i))
			return (0);
	}
	printf("ARGS \033[32mO.K\n\033[0m");
	return (1);
}
