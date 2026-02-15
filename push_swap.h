/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hnioo <hnioo@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 23:28:16 by hnioo             #+#    #+#             */
/*   Updated: 2026/02/03 23:28:18 by hnioo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define TARGET_NUM 0
# define PUSHED_COUNT 1

# include "libft/libft.h"

typedef struct s_stack
{
	long			num;
	long			idx;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

void	error(void);
long	assign_idx(char **results, long num);
t_stack	*new_node(long num, char **results);
void	append_node(t_stack **head, t_stack *node);
int		ft_atoi2(const char *str);
t_stack	**get_stack(char **results);
long	is_duplicated(t_stack **a);
long	is_valid_input(t_stack **a);
t_stack	*lst_last(t_stack *lst);
long	is_sorted(t_stack **a);
long	stack_size(t_stack **a);

void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);

long	min_num(t_stack **stack);
long	find_pos(t_stack **a, long value);
void	sort_three(t_stack **a);
void	small_sort(t_stack **a);
long	get_max_pos(t_stack *stack);
void	butterfly_sort(t_stack **a, t_stack **b);

#endif