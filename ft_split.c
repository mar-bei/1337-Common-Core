/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 21:18:55 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/07 21:18:59 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	end;
	int	n;
	int	count;

	count = 0;
	n = 0;
	i = 0;
	end = ft_strlen(s) - 1;
	while (s[i] && s[i] == c)
		i++;
	while (end >= 0 && s[end] == c)
		end--;
	while (s[i] && i <= end)
	{
		n = 1;
		if (s[i] == c && s[i + 1] != c)
			count++;
		i++;
	}
	return (count + n);
}

static int	count_word_len(char const *s, char c, int *current_index)
{
	int	i;
	int	count;

	i = *current_index;
	count = 0;
	while (s[i] == c)
		i++;
	while (s[i])
	{
		if (s[i] == c)
		{
			*current_index = i;
			return (count);
		}
		if (s[i + 1] == '\0')
			*current_index = ft_strlen(s);
		count++;
		i++;
	}
	return (count);
}

static char	*get_word(char const *s, int word_len, int current_index)
{
	char	*word;
	int		j;
	int		k;

	word = (char *)malloc((word_len + 1));
	if (!word)
		return (NULL);
	j = 0;
	k = word_len;
	while (j < word_len)
	{
		word[j] = s[current_index - k];
		j++;
		k--;
	}
	word[j] = '\0';
	return (word);
}

void	*free_arr(char **split_arr, int i)
{
	int	j;

	j = 0;
	while (j < i)
		free(split_arr[j++]);
	free(split_arr);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	char	**split_arr;
	int		current_index;
	int		words_num;
	int		word_len;

	if (!s)
		return (NULL);
	i = 0;
	current_index = 0;
	words_num = count_words(s, c);
	split_arr = (char **)malloc((words_num + 1) * sizeof(char *));
	if (!split_arr)
		return (NULL);
	while (i < words_num)
	{
		word_len = count_word_len(s, c, &current_index);
		split_arr[i] = get_word(s, word_len, current_index);
		if (!split_arr[i])
			return (free_arr(split_arr, i));
		i++;
	}
	split_arr[i] = NULL;
	return (split_arr);
}
