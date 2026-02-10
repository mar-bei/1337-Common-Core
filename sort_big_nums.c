/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_big_nums.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 20:45:39 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/07 20:45:47 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_find_max_index(t_node **stack)
{
	int		max_index;
	t_node	*ptr;

	max_index = (*stack)->index;
	ptr = *stack;
	while (ptr)
	{
		if (ptr->index > max_index)
			max_index = ptr->index;
		ptr = ptr->next;
	}
	return (max_index);
}

int	ft_find_position(t_node **stack, int max_index)
{
	int		pos;
	t_node	*ptr;

	pos = 0;
	ptr = *stack;
	while (ptr && ptr->index != max_index)
	{
		ptr = ptr->next;
		pos++;
	}
	return (pos);
}

static void	ft_push_to_b(t_node **stack_a, t_node **stack_b, int chunk_size)
{
	int	i;

	i = 0;
	while (*stack_a)
	{
		if ((*stack_a)->index <= i)
		{
			ft_pb(stack_a, stack_b);
			i++;
		}
		else if ((*stack_a)->index <= i + chunk_size)
		{
			ft_pb(stack_a, stack_b);
			if (count_stack(stack_b) > 1)
				ft_rb(stack_b);
			i++;
		}
		else
			ft_ra(stack_a);
	}
}

void	helper_function(t_node **stack_a, t_node **stack_b)
{
	int	pos;
	int	max_index;
	int	half;

	while (*stack_b)
	{
		max_index = ft_find_max_index(stack_b);
		pos = ft_find_position(stack_b, max_index);
		half = count_stack(stack_b) / 2;
		if (pos <= half)
		{
			while ((*stack_b)->index != max_index)
				ft_rb(stack_b);
		}
		else
		{
			while ((*stack_b)->index != max_index)
				ft_rrb(stack_b);
		}
		ft_pa(stack_a, stack_b);
	}
}

void	ft_sort_big_nums(t_node **stack_a, t_node **stack_b, int size)
{
	int	chunk_size;

	if (size <= 100)
		chunk_size = 20;
	else
		chunk_size = 35;
	ft_push_to_b(stack_a, stack_b, chunk_size);
	helper_function(stack_a, stack_b);
}
