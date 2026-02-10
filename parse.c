/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 21:59:58 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/07 22:00:01 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isdigit(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!(str[i] >= '0' && str[i] <= '9'))
		return (0);
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}

int	is_deplicat(int *ptr, int len)
{
	int	i;
	int	j;

	i = 0;
	while (len > i)
	{
		j = i + 1;
		while (len > j)
		{
			if (ptr[i] == ptr[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	*free_all(char **arr)
{
	int	i;

	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
	return (NULL);
}

int	*ft_parse(int ac, char **av, int *w)
{
	int	*arr;
	int	len;

	arr = NULL;
	if (ac > 1)
	{
		len = check_errors(ac, av);
		if (len == -1)
			return (NULL);
		arr = create_arr(ac, av, len, w);
		if (!arr)
			return (write(2, "Error\n", 6), NULL);
		if (!(is_deplicat(arr, len)))
			return (free(arr), write(2, "Error\n", 6), NULL);
	}
	return (arr);
}
