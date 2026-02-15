/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hnioo <hnioo@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 23:28:22 by hnioo             #+#    #+#             */
/*   Updated: 2026/02/03 23:28:22 by hnioo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*lst_last(t_stack *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

static void	handle_overflows(long result, int sign)
{
	if (result * sign < 0)
	{
		if ((result * sign) < -2147483648)
			error ();
	}
	else
	{
		if ((result * sign) > 2147483647)
			error ();
	}
}

int	ft_atoi2(const char *str)
{
	int		idx;
	int		sign;
	long	result;

	result = 0;
	sign = 1;
	idx = 0;
	while (str[idx] == ' ' || (str[idx] >= 9 && str[idx] <= 13))
		idx++;
	if (str[idx] == '+' || str[idx] == '-')
	{
		if (str[idx + 1] == '\0')
			error();
		if (str[idx] == '-')
			sign *= -1;
		idx++;
	}
	while (str[idx] >= '0' && str[idx] <= '9')
	{
		result = (result * 10) + (str[idx] - '0');
		idx++;
	}
	handle_overflows(result, sign);
	return (result * sign);
}
