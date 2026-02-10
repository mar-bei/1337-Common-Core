/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabeihaq <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 22:57:05 by mabeihaq          #+#    #+#             */
/*   Updated: 2026/02/07 22:57:09 by mabeihaq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# define INT_MAX 2147483647
# define INT_MIN -2147483648
# define LONG_MAX 9223372036854775807

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

char				**ft_split(char const *s, char c);
void				*free_arr(char **split_arr, int i);
size_t				ft_strlen(const char *s);
int					ft_isdigit(char *str);
void				*free_all(char **arr);
long				ft_atoi(const char *nptr);
int					*ft_parse(int ac, char **av, int *w);
int					helper(char **str, int *len);
size_t				ft_strlen(const char *s);
int					fill_from_split(char **ptr, int *arr, int *k);
int					*create_arr(int ac, char **av, int len, int *l);
int					check_errors(int ac, char **av);
void				ft_sa(t_node **stack_a);
void				ft_sb(t_node **stack_b);
void				ft_ss(t_node **stack_a, t_node **stack_b);
void				ft_pa(t_node **stack_a, t_node **stack_b);
void				ft_pb(t_node **stack_a, t_node **stack_b);
void				ft_ra(t_node **stack_a);
void				ft_rr(t_node **stack_b, t_node **stack_a);
void				ft_rb(t_node **stack_b);
void				ft_rra(t_node **stack_a);
void				ft_rrb(t_node **stack_b);
void				ft_rrr(t_node **stack_a, t_node **stack_b);
void				ft_putstr(char *s);
int					count_stack(t_node **stack);
void				ft_sort_two_nums(t_node **stack_a);
void				ft_sort_three_nums(t_node **stack_a);
void				ft_sort_four_nums(t_node **stack_a, t_node **stack_b);
void				ft_sort_alg(t_node **stack_a, t_node **stack_b, int size);
t_node				*pop_top(t_node **stack);
void				ft_sort_big_nums(t_node **stack_a, t_node **stack_b,
						int size);
int					*fill_arr(t_node **list, int len);
t_node				**create_nodes(int *arr, int len);
t_node				*create_node(int value, int index);
int					ft_find_max_index(t_node **stack);
int					ft_find_position(t_node **stack, int max_index);
int					size_stack(t_node **stack);
void				ft_sort_five_nums(t_node **stack_a, t_node **stack_b);
void				ft_sort_four_nums_helper(t_node **stack_a, int pos,
						int half);
void				ft_sort_five_nums_helper(t_node **stack_a, int pos,
						int half);
int					check_sorted_args(int *arr, int len);
#endif
