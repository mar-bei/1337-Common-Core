/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 23:17:58 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/07 23:18:03 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	fill_from_split(char **ptr, int *arr, int *k)
{
	int		j;
	long	nb;

	j = 0;
	while (ptr[j])
	{
		nb = ft_atoi(ptr[j]);
		if (nb == LONG_MAX)
			return (0);
		arr[*k] = (int)nb;
		(*k)++;
		j++;
	}
	return (1);
}

void	free_list(t_node **stack)
{
	t_node	*ptr;
	t_node	*tmp;

	ptr = *stack;
	while (ptr)
	{
		tmp = ptr;
		ptr = ptr->next;
		free(tmp);
	}
}

static int	free_allocated(t_node **stack_a, int *p)
{
	free_list(stack_a);
	free(stack_a);
	free(p);
	return (0);
}

int	main(int ac, char **av)
{
	int		*p;
	t_node	**stack_a;
	t_node	*b;
	t_node	**stack_b;
	int		len;

	len = 0;
	p = ft_parse(ac, av, &len);
	if (!p)
		return (1);
	if (check_sorted_args(p, len))
	{
		free(p);
		return (1);
	}
	stack_a = create_nodes(p, len);
	if (!stack_a)
		return (free_allocated(stack_a, p));
	b = NULL;
	stack_b = &b;
	ft_sort_alg(stack_a, stack_b, len);
	return (free_allocated(stack_a, p));
}
