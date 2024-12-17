/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 18:01:42 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/17 17:42:55 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isint(char *str)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
	{
		if (!(str[i] > '0' && str[i] < '9'))
			return (0);
		++i;
	}
	if (atoi(str) > INT_MAX || atoi(str) < INT_MIN)
		return (0);
	return (1);
}

int	ft_test_args(int len, char **a)
{
	size_t	i;

	if (!a)
		return (0);
	if (len <= 1)
	{
		fprintf(stderr, "\033[31mError\033[0m (too few arguments)\n");
		return (0);
	}
	if (!a)
		return (0);
	i = 0;
	while (a[++i])
	{
		if(!ft_isint(a[i]))
		{
			(write(2, "Error\n", 6));
			return (0);
		}
	}
	printf("ARGS \033[32mO.K\n\033[0m");
	return (1);
}

int	*ft_fill_stack(size_t len, char **a, int *stack)
{
	size_t	i;
	int		nb;

	nb = len + 1;
	i = 0;
	printf("\n");
	while (i < len)
	{
		nb = atoi(a[len - i]);
		stack[len - i - 1] = nb;
		++i;
	}
	return (stack);
}
