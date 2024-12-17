#include "push_swap.h"

void	ft_print_stack(int	*stack, size_t len)
{
	size_t	i;

	i = 0;
	while (i < len)
	{
		printf("[%d]", stack[i]);
			++i;
	}
	printf("\n");
}

int	main(int ac, char **av)
{
	int		stacka[ac - 1];
	int		stackb[ac - 1];
	size_t	len;

	if (!ft_test_args(ac, av))
	{
		write (2, "Error\n", 6);
		return (EXIT_FAILURE);
	}
	len = ac - 1;
	ft_fill_stack(len, av, stacka);
	ft_print_stack(stacka, len);
	push_swap(stacka, stackb);
	ft_print_stack(stacka, len);
	return (EXIT_SUCCESS);
}
