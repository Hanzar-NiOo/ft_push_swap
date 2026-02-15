/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hnioo <hnioo@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 23:28:05 by hnioo             #+#    #+#             */
/*   Updated: 2026/02/03 23:28:05 by hnioo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	min_num(t_stack **stack)
{
	t_stack	*tmp;
	long	min_num;

	tmp = *stack;
	min_num = tmp->num;
	while (tmp)
	{
		if (tmp->num < min_num)
			min_num = tmp->num;
		tmp = tmp->next;
	}
	return (min_num);
}

long	find_pos(t_stack **a, long value)
{
	t_stack	*tmp;
	long	i;

	tmp = *a;
	i = 0;
	while (tmp)
	{
		if (tmp->num == value)
			return (i);
		tmp = tmp->next;
		i++;
	}
	return (-1);
}

void	sort_three(t_stack **a)
{
	long	first;
	long	second;
	long	third;

	first = (*a)->num;
	second = (*a)->next->num;
	third = (*a)->next->next->num;
	if (first > second && second < third && first < third)
		sa(a);
	else if (first > second && second > third)
	{
		sa(a);
		rra(a);
	}
	else if (first > second && second < third && first > third)
		ra(a);
	else if (first < second && second > third && first < third)
	{
		sa(a);
		ra(a);
	}
	else if (first < second && second > third && first > third)
		rra(a);
}

static void	min_move_top(t_stack **a, long size)
{
	long	min;
	long	pos;

	min = min_num(a);
	pos = find_pos(a, min);
	if (pos == 1)
		ra (a);
	else if (pos == 2)
	{
		ra(a);
		ra(a);
	}
	else if (pos == 3)
	{
		if (size == 5)
			rra(a);
		rra(a);
	}
	else if (pos == 4)
		rra(a);
}

void	small_sort(t_stack **a)
{
	t_stack	**b;

	b = NULL;
	b = malloc(sizeof(t_stack *));
	if (stack_size(a) == 2)
		sa(a);
	else if (stack_size(a) == 3)
		sort_three(a);
	else if (stack_size(a) == 4 || stack_size(a) == 5)
	{
		if (stack_size(a) == 5)
		{
			min_move_top(a, stack_size(a));
			pb(a, b);
		}
		min_move_top(a, stack_size(a));
		pb(a, b);
		sort_three(a);
		if (stack_size(b) == 2)
			pa(a, b);
		pa(a, b);
	}
}
