#include "push_swap.h"

int	main(int ac, char **av)
{
	t_list	*stack_a;
	t_list	*stack_b;
	char	**split_av;

	if (ac <= 1 || !ft_test_several_args(ac, av))
		return (write(2, "Error\n", 6), fprintf(stderr, ("(args K.O)\n")), EXIT_FAILURE);
	if (ac == 2)
	{
		split_av = ft_split(av[1], ' ');
		stack_a = ft_fill_stack(ac, split_av);
	}
	else
		stack_a = ft_fill_stack(ac, av);
	if (!stack_a)
		return (fprintf(stderr, "fail to create stack_a\n"), EXIT_FAILURE);
//	push_swap(skacka);
	for (int j = 0; split_av[j]; ++j)
		free(split_av[j]);
	free(split_av);
	ft_print_node(stack_a);
	stack_b = NULL;
	push_swap(stack_a, stack_b);
	ft_free_node(stack_a);
	return (EXIT_SUCCESS);
}
