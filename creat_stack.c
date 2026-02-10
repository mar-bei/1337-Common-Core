/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   creat_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 21:21:11 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/07 21:21:15 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

int	*ft_sort(int *arr, int len)
{
	int	i;
	int	j;

	i = 0;
	while (i < len)
	{
		j = i + 1;
		while (j < len)
		{
			if (arr[j] < arr[i])
				ft_swap(&arr[i], &arr[j]);
			j++;
		}
		i++;
	}
	return (arr);
}

t_node	*create_node(int value, int index)
{
	t_node	*node;

	node = (t_node *)malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = index;
	node->next = NULL;
	return (node);
}

t_node	*get_numbers(t_node **list, int len)
{
	int		*arr;
	t_node	*ptr;
	int		j;

	arr = fill_arr(list, len);
	if (!arr)
		return (NULL);
	ft_sort(arr, len);
	ptr = *list;
	while (ptr)
	{
		j = 0;
		while (j < len && ptr->value != arr[j])
			j++;
		if (j < len)
			ptr->index = j;
		ptr = ptr->next;
	}
	free(arr);
	return (*list);
}

t_node	**create_nodes(int *arr, int len)
{
	int		i;
	t_node	*head;
	t_node	*tail;
	t_node	*new;
	t_node	**n;

	if (len <= 0)
		return (NULL);
	n = malloc(sizeof(t_node *));
	head = create_node(arr[0], 0);
	tail = head;
	i = 1;
	while (i < len)
	{
		new = create_node(arr[i], i);
		if (!new)
			return (NULL);
		tail->next = new;
		tail = new;
		i++;
	}
	*n = get_numbers(&head, len);
	return (n);
}
