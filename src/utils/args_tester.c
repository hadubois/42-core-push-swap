/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args_tester.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 18:01:42 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/08 15:08:35 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

char	*remove_zero(char *str)
{
	int	i;
	int	j;

	i = 0;
	if (str[i] == '+' || str[i] == '-')
		++i;
	while (str[i] == '0')
		++i;
	j = 0;
	while (str[i])
	{
		str[j] = str[i];
		++i;
		++j;
	}
	str[j] = 0;
	printf ("%s\n", str);
	return (str);
}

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

/**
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
*/
static int	ft_locate_str(char **big, size_t pos_little)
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
		if (!ft_isint(av[i]) || ft_locate_str(av, i))
			return (0);
		++i;
	}
	return (1);
}
