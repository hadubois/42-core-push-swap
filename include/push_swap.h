/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 15:30:02 by hadubois          #+#    #+#             */
/*   Updated: 2025/01/01 13:35:16 by hadubois         ###   ########.fr       */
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

void	push_swap(t_list **a, t_list **b);
long	ft_atol(const char *nptr);
int		ft_test_several_args(int ac, char **av);
char	**ft_split(char const *s, char c);
t_list	*ft_fill_stack(size_t ac, char **av);

void	ft_print_lists(t_list *a, t_list *b);

void	ft_free_node(t_list *head);
size_t	ft_size_list(t_list *head);
int		ft_find_min_value(t_list *list);
int		ft_find_max_value(t_list *list);
void	ft_put_on_top_of_a(t_list **list, int value);
void	ft_put_on_top_of_b(t_list **list, int value);
void	ft_put_in_right_place_in_a(t_list **a, t_list **b);
void	ft_put_in_right_place_in_b(t_list **a, t_list **b);
int		ft_find_index_value(t_list *list, int value);
int		ft_find_cible(t_list *list, int	value);
int		ft_find_cible_in_b(t_list *list, int value);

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

void	ft_sort_three_args(t_list **a);
#endif
