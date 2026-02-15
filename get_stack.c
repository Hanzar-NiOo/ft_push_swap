/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_stack.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hnioo <hnioo@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 23:27:18 by hnioo             #+#    #+#             */
/*   Updated: 2026/02/03 23:27:20 by hnioo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	assign_idx(char **results, long num)
{
	long	idx;
	long	assign_idx;
	long	cmp_num;

	idx = 0;
	assign_idx = 0;
	while (results[idx])
	{
		cmp_num = ft_atoi2(results[idx++]);
		if (cmp_num < num)
			assign_idx++;
	}
	return (assign_idx);
}

t_stack	*new_node(long num, char **results)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->num = num;
	node->idx = assign_idx(results, num);
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

void	append_node(t_stack **head, t_stack *node)
{
	t_stack	*tmp;

	if (*head == NULL)
	{
		*head = node;
		return ;
	}
	tmp = *head;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = node;
	node->prev = tmp;
}

t_stack	**get_stack(char **results)
{
	t_stack	**a;
	t_stack	*node;
	long	num;
	long	idx;

	a = malloc(sizeof(t_stack *));
	if (!a)
		return (NULL);
	*a = NULL;
	idx = 0;
	while (results[idx])
	{
		num = atoi(results[idx]);
		node = new_node(num, results);
		append_node(a, node);
		idx++;
	}
	return (a);
}

long	stack_size(t_stack **a)
{
	t_stack	*node;
	long	idx;

	idx = 0;
	node = *a;
	while (node)
	{
		idx++;
		node = node->next;
	}
	return (idx);
}
