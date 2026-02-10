/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small_nums.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 20:46:50 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/07 20:46:57 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_stack(t_node **stack)
{
	t_node	*ptr;
	int		len;

	ptr = *stack;
	len = 0;
	while (ptr)
	{
		len++;
		ptr = ptr->next;
	}
	return (len);
}

void	ft_sort_two_nums(t_node **stack_a)
{
	t_node	*head;

	head = *stack_a;
	if (head->index > head->next->index)
	{
		ft_sa(stack_a);
	}
}

void	ft_sort_three_nums(t_node **stack_a)
{
	int	max_index;
	int	pos;

	max_index = ft_find_max_index(stack_a);
	pos = ft_find_position(stack_a, max_index);
	if (pos == 0)
		ft_ra(stack_a);
	else if (pos == 1)
		ft_rra(stack_a);
	if ((*stack_a)->index > (*stack_a)->next->index)
		ft_sa(stack_a);
}

void	ft_sort_four_nums(t_node **stack_a, t_node **stack_b)
{
	int	max;
	int	pos;
	int	half;

	max = ft_find_max_index(stack_a);
	pos = ft_find_position(stack_a, max);
	half = count_stack(stack_a) / 2;
	ft_sort_four_nums_helper(stack_a, pos, half);
	ft_pb(stack_a, stack_b);
	ft_sort_three_nums(stack_a);
	ft_pa(stack_a, stack_b);
	ft_ra(stack_a);
}

void	ft_sort_five_nums(t_node **stack_a, t_node **stack_b)
{
	int	max;
	int	pos;

	max = ft_find_max_index(stack_a);
	pos = ft_find_position(stack_a, max);
	if (pos == 0)
	{
		ft_pb(stack_a, stack_b);
		ft_sort_four_nums(stack_a, stack_b);
		ft_pa(stack_a, stack_b);
		ft_ra(stack_a);
		return ;
	}
	else if (pos == 4)
		ft_rra(stack_a);
	else
		ft_sort_five_nums_helper(stack_a, pos, 2);
	ft_pb(stack_a, stack_b);
	ft_sort_four_nums(stack_a, stack_b);
	ft_pa(stack_a, stack_b);
	ft_ra(stack_a);
}
