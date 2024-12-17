/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 15:31:26 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/17 11:56:56 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_swap(char **a)
{
	int	i;
	int	check_arg;

	i = 0;
	while (a[++i])
	{
		check_arg = ft_isint(a[i]);
		if (!check_arg)
		{
			(write(2, "Error\n", 6));
			return ;
		}
	}
	printf("ARGS \033[32mO.K\n\033[0m");
}

