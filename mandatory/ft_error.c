#include "push_swap.h"

void	spliting_free(char **splt, int j)
{
	int	i;

	i = 0;
	while (i < j)
	{
		free(splt[i]);
		i++;
	}
	free(splt);
}

void	ft_free(t_list **stack_a, t_list **stack_b)
{
	t_list	*ptr;
	t_list	*p;

	ptr = *stack_a;
	p = ptr->next;
	while (ptr->next)
	{
		free(ptr);
		ptr = p;
		p = p->next;
	}
	free(ptr);
	if (stack_a)
		free(stack_a);
	if (stack_b)
		free(stack_b);
}

void	ft_error(char *str, int num)
{
	if (str)
		ft_putstr_fd(str, 2);
	exit(num);
}

void	free_exit(int *arr)
{
	free(arr);
	ft_error("Error\n", 255);
}
