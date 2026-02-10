/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack_2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 21:55:53 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/07 21:55:57 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*create_arr(int ac, char **av, int len, int *l)
{
	int		*arr;
	char	**ptr;
	int		k;
	int		i;

	i = 1;
	k = 0;
	arr = malloc(sizeof(int) * len);
	if (!arr)
		return (NULL);
	while (ac > i)
	{
		ptr = ft_split(av[i], ' ');
		if (!ptr)
			return (free(arr), NULL);
		if (!fill_from_split(ptr, arr, &k))
			return (free_all(ptr), free(arr), NULL);
		free_all(ptr);
		i++;
	}
	*l = k;
	return (arr);
}

int	*fill_arr(t_node **list, int len)
{
	int		*arr;
	int		i;
	t_node	*ptr;

	i = 0;
	arr = (int *)malloc(sizeof(int) * len);
	if (!arr)
		return (NULL);
	ptr = *list;
	while (ptr)
	{
		arr[i++] = ptr->value;
		ptr = ptr->next;
	}
	return (arr);
}

long	ft_atoi(const char *nptr)
{
	int		i;
	int		s;
	long	r;

	i = 0;
	s = 1;
	r = 0;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
		i++;
	if (nptr[i] == '+' || nptr[i] == '-')
	{
		if (nptr[i] == '-')
			s *= -1;
		i++;
	}
	while (nptr[i] && (nptr[i] >= '0' && nptr[i] <= '9'))
	{
		r = r * 10 + nptr[i] - 48;
		if (r > (long)INT_MAX + (s < 0))
			return (LONG_MAX);
		i++;
	}
	return (r * s);
}

int	helper(char **str, int *len)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!(ft_isdigit(str[i])))
		{
			free_all(str);
			write(2, "Error\n", 6);
			return (0);
		}
		(*len)++;
		i++;
	}
	return (1);
}

int	check_errors(int ac, char **av)
{
	int		i;
	char	**ptr;
	int		len;

	i = 1;
	len = 0;
	while (i < ac)
	{
		if (av[i][0] == '\0')
			return (write(2, "Error\n", 6), -1);
		ptr = ft_split(av[i], ' ');
		if (ptr[0] == NULL || ptr == NULL)
			return (free_all(ptr), write(2, "Error\n", 6), -1);
		if (helper(ptr, &len) == 0)
			return (-1);
		free_all(ptr);
		i++;
	}
	return (len);
}
