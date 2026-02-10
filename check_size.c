/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_nums.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 21:11:09 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/07 21:11:21 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_alg(t_node **stack_a, t_node **stack_b, int size)
{
	(void)stack_b;
	if (size == 2)
		ft_sort_two_nums(stack_a);
	else if (size == 3)
		ft_sort_three_nums(stack_a);
	else if (size == 4)
		ft_sort_four_nums(stack_a, stack_b);
	else if (size == 5)
		ft_sort_five_nums(stack_a, stack_b);
	else if (size >= 5)
		ft_sort_big_nums(stack_a, stack_b, size);
}
