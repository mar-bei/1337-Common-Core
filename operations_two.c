/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_two.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 21:15:24 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/07 21:15:30 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_node **stack_a, t_node **stack_b)
{
	t_node	*marwa;

	marwa = pop_top(stack_b);
	if (*stack_a == NULL)
		*stack_a = marwa;
	else
	{
		marwa->next = *stack_a;
		*stack_a = marwa;
	}
	ft_putstr("pa\n");
}

void	ft_ra(t_node **stack_a)
{
	t_node	*head;
	int		f;

	f = 0;
	head = *stack_a;
	while (head)
	{
		if (head->next == NULL)
		{
			head->next = *stack_a;
			head = *stack_a;
			*stack_a = (*stack_a)->next;
			head->next = NULL;
			f = 1;
		}
		if (f)
			break ;
		head = head->next;
	}
	ft_putstr("ra\n");
}

void	ft_rb(t_node **stack_b)
{
	t_node	*head;
	int		f;

	f = 0;
	head = *stack_b;
	while (head)
	{
		if (head->next == NULL)
		{
			head->next = *stack_b;
			head = *stack_b;
			*stack_b = (*stack_b)->next;
			head->next = NULL;
			f = 1;
		}
		if (f)
			break ;
		head = head->next;
	}
	ft_putstr("rb\n");
}

void	ft_rr(t_node **stack_b, t_node **stack_a)
{
	ft_ra(stack_a);
	ft_rb(stack_b);
	ft_putstr("rr\n");
}
