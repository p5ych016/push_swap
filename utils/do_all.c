/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_all.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:44:15 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:44:16 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	handle_strategy(int *argc, char ***argv, t_help *s)
{
	s->n = get_strategy((*argv)[1]);
	s->i = 0;
	if (s->n != 0)
	{
		(*argv)++;
		(*argc)--;
		if (*argc > 1)
			s->i = get_strategy((*argv)[1]);
		if (s->i != 0)
		{
			(*argv)++;
			(*argc)--;
		}
	}
	if (s->i != 0 && (s->n == s->i || (s->n != 5 && s->i != 5)))
		return (0);
	s->bench = (s->n == 5 || s->i == 5);
	if (s->n == 5)
		s->n = s->i;
	return (1);
}

static void	init_all(t_stack *a, t_stack *b)
{
	init_stack(a);
	init_stack(b);
}

static int	run_sort(t_stack *a, t_stack *b, int n, int bench)
{
	double	dis;

	dis = compute_disorder(a);
	choose_sort(a, b, n);
	if (bench)
		print_bench(a, b, dis, n);
	return (1);
}

static int	sorted_exit(t_stack *a, t_stack *b, int n, int bench)
{
	if (bench)
		print_bench(a, b, 0, n);
	return (free_all(a, b), 0);
}

int	do_all(t_stack *a, t_stack *b, int argc, char **argv)
{
	t_help	s;

	init_all(a, b);
	if (!handle_strategy(&argc, &argv, &s))
		error_exit(a, b);
	if (!parse_args(argc, argv, a))
		error_exit(a, b);
	if (is_sorted(a))
		return (sorted_exit(a, b, s.n, s.bench));
	index_stack(a);
	return (run_sort(a, b, s.n, s.bench));
}
