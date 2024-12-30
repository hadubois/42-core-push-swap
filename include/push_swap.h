/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 15:30:02 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/30 15:20:31 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <limits.h>
# include <unistd.h>

typedef struct t_list
{
	int				data;
	struct t_list	*next;
	struct t_list	*prev;
}	t_list;

char	**ft_split(char const *s, char c);
int		ft_test_several_args(int ac, char **av);
long	ft_atol(const char *nptr);
t_list	*ft_fill_stack(size_t ac, char **av);
void	ft_free_node(t_list *head);
void	ft_print_node(t_list *head);
void	push_swap(t_list **a, t_list **b);

void	sa(t_list **a);
void	ra(t_list **a);
void	rra(t_list **a);
void	pb(t_list **a, t_list **b);
void	sb(t_list **b);
void	rb(t_list **b);
void	rrb(t_list **b);
void	pa(t_list **a, t_list **b);
void	ss(t_list **a, t_list **b);
void	rr(t_list **a, t_list **b);
void	rrr(t_list **a, t_list **b);

void	ft_sort_tree_arg(t_list **a);
#endif
