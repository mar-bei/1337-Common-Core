/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_sorted_args.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 20:30:49 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/09 20:30:57 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

int	check_sorted_args(int *arr, int size)
{
	int	i;
	int	j;
	int	s;

	s = size;
	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < s)
		{
			if (arr[i] > arr[i + j])
				return (0);
			j++;
		}
		s--;
		i++;
	}
	return (1);
}

int	size_stack(t_node **stack)
{
	t_node	*tmp;
	int		len;

	len = 0;
	tmp = *stack;
	while (tmp)
	{
		len++;
		tmp = tmp->next;
	}
	return (len);
}

void	ft_sort_four_nums_helper(t_node **stack_a, int pos, int half)
{
	if (pos > 0 && pos < half)
	{
		while (pos < half)
		{
			ft_ra(stack_a);
			pos++;
		}
	}
	else
	{
		if (pos == half)
		{
			ft_rra(stack_a);
			ft_rra(stack_a);
		}
		else
		{
			while (pos > half)
			{
				ft_rra(stack_a);
				pos--;
			}
		}
	}
}

void	ft_sort_five_nums_helper(t_node **stack_a, int pos, int half)
{
	if (pos < half)
	{
		while (pos < half)
		{
			ft_ra(stack_a);
			pos++;
		}
	}
	else
	{
		if (pos == half)
		{
			ft_ra(stack_a);
			ft_ra(stack_a);
		}
		else
		{
			while (pos >= half)
			{
				ft_rra(stack_a);
				pos--;
			}
		}
	}
}
