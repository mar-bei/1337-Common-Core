/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_three.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 21:17:26 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/07 21:17:34 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra(t_node **stack_a)
{
	t_node	*head;
	t_node	*tmp;
	int		f;

	head = *stack_a;
	tmp = *stack_a;
	f = 0;
	while (head)
	{
		if (head->next->next == NULL)
		{
			*stack_a = head->next;
			(*stack_a)->next = tmp;
			head->next = NULL;
			f = 1;
		}
		if (f)
			break ;
		head = head->next;
	}
	ft_putstr("rra\n");
}

void	ft_rrb(t_node **stack_b)
{
	t_node	*head;
	t_node	*tmp;
	int		f;

	head = *stack_b;
	tmp = *stack_b;
	f = 0;
	while (head)
	{
		if (head->next->next == NULL)
		{
			*stack_b = head->next;
			(*stack_b)->next = tmp;
			head->next = NULL;
			f = 1;
		}
		if (f)
			break ;
		head = head->next;
	}
	ft_putstr("rrb\n");
}

void	ft_rrr(t_node **stack_a, t_node **stack_b)
{
	ft_rra(stack_a);
	ft_rrb(stack_b);
	ft_putstr("rrr\n");
}
