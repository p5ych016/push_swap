/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_all.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 10:04:29 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 10:04:30 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	sort_all(t_stack *a, t_stack *b, int n, int i)
{
	int		bench;
	double	dis;

	if (i != 0 && (n == i || (n != 5 && i != 5)))
		error_exit(a, b);
	bench = 0;
	if (n == 5 || i == 5)
		bench = 1;
	if (n == 5)
		n = i;
	if (is_sorted(a))
	{
		if (bench)
			print_bench(a, b, 0, n);
		return (free_all(a, b), 0);
	}
	index_stack(a);
	dis = compute_disorder(a);
	choose_sort(a, b, n);
	if (bench)
		print_bench(a, b, dis, n);
	return (1);
}

int	do_all(t_stack *a, t_stack *b, int argc, char **argv)
{
	int	n;
	int	i;

	n = 0;
	n = get_strategy(argv[1]);
	i = 0;
	if (n != 0)
	{
		argv = argv + 1;
		argc -= 1;
		if (argc > 1)
			i = get_strategy(argv[1]);
		if (i != 0)
		{
			argv = argv + 1;
			argc -= 1;
		}
	}
	init_stack(a);
	init_stack(b);
	if (!parse_args(argc, argv, a))
		error_exit(a, b);
	return (sort_all(a, b, n, i));
}
