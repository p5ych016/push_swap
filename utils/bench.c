/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:43:52 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:43:53 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	adaptive_pick(double dis)
{
	if (dis < 0.2)
		return (1);
	if (dis < 0.5)
		return (2);
	return (3);
}

static char	*strategy_name(int strategy, double dis)
{
	if (strategy == 0 || strategy == 4)
	{
		if (adaptive_pick(dis) == 1)
			return ("Adaptive / O(n^2)");
		if (adaptive_pick(dis) == 2)
			return ("Adaptive / O(n*sqrt(n))");
		return ("Adaptive / O(n*log(n))");
	}
	if (strategy == 1)
		return ("Simple / O(n^2)");
	if (strategy == 2)
		return ("Medium / O(n*sqrt(n))");
	return ("Complex / O(n*log(n))");
}

void	print_bench(t_stack *a, t_stack *b, double dis, int strategy)
{
	long	v;

	v = (long)(dis * 10000 + 0.5);
	put_str("[bench] disorder: ");
	put_nbr(v / 100);
	put_str(".");
	put_nbr(v / 10 % 10);
	put_nbr(v % 10);
	put_str("%\n[bench] strategy: ");
	put_str(strategy_name(strategy, dis));
	put_str("\n[bench] total_ops: ");
	put_nbr(a->sa + b->sb + a->ss + a->pa + a->pb + a->ra + b->rb
		+a->rr + a->rra + b->rrb + a->rrr);
	put_str("\n[bench] ");
	put_op("sa", a->sa, " ");
	put_op("sb", b->sb, " ");
	put_op("ss", a->ss, " ");
	put_op("pa", a->pa, " ");
	put_op("pb", a->pb, "\n[bench] ");
	put_op("ra", a->ra, " ");
	put_op("rb", b->rb, " ");
	put_op("rr", a->rr, " ");
	put_op("rra", a->rra, " ");
	put_op("rrb", b->rrb, " ");
	put_op("rrr", a->rrr, "\n");
}
