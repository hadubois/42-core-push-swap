/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args_tester.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 18:01:42 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/09 13:16:37 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static int	ft_isint(char *str)
{
	int		i;

	if (str[0] == 0)
		return (0);
	i = 0;
	str = ft_strtrim(str, " ");
	if (str[i] == '+' || str[i] == '-')
		++i;
	if (str[i] == 0)
		return (free(str), 0);
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (free(str), 0);
		++i;
	}
	if (ft_atol(str) > INT_MAX || ft_atol(str) < INT_MIN)
		return (free(str), 0);
	if ((str[0] == '+' || str[0] == '-') && str[1] == 0)
		return (free(str), 0);
	return (free(str), 1);
}

static int	ft_locate_nb(char **big, size_t pos_little)
{
	size_t	i;
	char	*little;

	i = pos_little;
	little = big[i];
	while (big[++i])
	{
		if (ft_atol(big[i]) == ft_atol(little))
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
		if (!ft_isint(av[i]) || ft_locate_nb(av, i))
			return (0);
		++i;
	}
	return (1);
}
