/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 15:30:02 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/17 18:08:12 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <limits.h>
# include <unistd.h>

void	push_swap(int *stacka, int *stackb);
int	ft_isint(char *str);
int	ft_test_args(int len, char **a);
int	*ft_fill_stack(size_t len, char **a, int *stack);

#endif
