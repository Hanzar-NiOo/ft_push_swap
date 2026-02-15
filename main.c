/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hnioo <hnioo@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 23:27:28 by hnioo             #+#    #+#             */
/*   Updated: 2026/02/03 23:27:30 by hnioo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	**get_results(long argc, char **argv)
{
	char	**results;
	long	idx;
	long	arg_idx;

	if (argc < 2)
		return (NULL);
	else if (argc == 2)
		results = ft_split(argv[1], ' ');
	else
	{
		idx = 0;
		arg_idx = 1;
		results = malloc((argc) * sizeof(char *));
		while (argv[arg_idx])
			results[idx++] = argv[arg_idx++];
		results[idx] = NULL;
	}
	return (results);
}

static int	check_results(char **results)
{
	long	idx;
	long	char_idx;

	idx = 0;
	while (results[idx])
	{
		char_idx = 0;
		while (results[idx][char_idx])
		{
			if (char_idx == 0 && ((results[idx][char_idx] == '+')
				|| (results[idx][char_idx] == '-')))
				char_idx++;
			else if ((results[idx][char_idx] >= 48)
				&& (results[idx][char_idx] <= 57))
				char_idx++;
			else
				return (0);
		}
		idx++;
	}
	return (1);
}

static	void	check_first_word(int argc, char **argv)
{
	if (argc == 2)
	{
		if (argv[1][0] == '\0')
			error();
	}
}

int	main(int argc, char **argv)
{
	char	**results;
	t_stack	**a;
	t_stack	**b;

	check_first_word(argc, argv);
	results = get_results(argc, argv);
	if (!results)
		error();
	if (!check_results(results))
		error();
	a = get_stack(results);
	b = NULL;
	if (is_duplicated(a) || !is_valid_input(a))
		error();
	if (!is_sorted(a))
	{
		if (stack_size(a) <= 5)
			small_sort(a);
		else
			butterfly_sort(a, b);
	}
	return (0);
}
