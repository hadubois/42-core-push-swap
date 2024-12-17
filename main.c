#include "push_swap.h"

int	main(int ac, char **av)
{
	if (ac <= 1)
	{
		fprintf(stderr, "\033[31mError\033[0m (too few arguments)\n");
		return (EXIT_FAILURE);
	}
	push_swap(av);
	return (EXIT_SUCCESS);
}
