/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_one.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 21:14:38 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/07 21:14:43 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(t_node **stack_a)
{
	t_node	*tmp;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	tmp = (*stack_a)->next;
	(*stack_a)->next = tmp->next;
	tmp->next = (*stack_a);
	*stack_a = tmp;
	write(1, "sa\n", 3);
}

void	ft_sb(t_node **stack_b)
{
	t_node	*tmp;

	if (!stack_b || *stack_b == NULL)
	{
		return ;
	}
	tmp = (*stack_b)->next;
	(*stack_b)->next = tmp->next;
	tmp->next = *stack_b;
	*stack_b = tmp;
	ft_putstr("sb\n");
}

void	ft_ss(t_node **stack_a, t_node **stack_b)
{
	ft_sa(stack_a);
	ft_sb(stack_b);
	ft_putstr("ss\n");
}

void	ft_pb(t_node **stack_a, t_node **stack_b)
{
	t_node	*marwa;

	marwa = pop_top(stack_a);
	if (*stack_b == NULL)
		*stack_b = marwa;
	else
	{
		marwa->next = *stack_b;
		*stack_b = marwa;
	}
	ft_putstr("pb\n");
}

t_node	*pop_top(t_node **stack)
{
	t_node	*tmp;

	tmp = *stack;
	(*stack) = tmp->next;
	tmp->next = NULL;
	return (tmp);
}
