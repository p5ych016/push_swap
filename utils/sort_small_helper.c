/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small_helper.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:10:41 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/22 18:14:14 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	three(t_stack *a)
{
	int	first;
	int	second;
	int	third;

	if (!a)
		return ;
	first = a->top->index;
	second = a->top->next->index;
	third = a->top->next->next->index;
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

static size_t	min_position(t_stack *a)
{
	t_node	*top;
	size_t	min;
	size_t	pos;
	size_t	min_pos;

	top = a->top;
	min = top->index;
	pos = 0;
	min_pos = 0;
	while (top)
	{
		if (top->index < min)
		{
			min = top->index;
			min_pos = pos;
		}
		top = top->next;
		pos++;
	}
	return (min_pos);
}

static void	min_to_top(t_stack *a)
{
	size_t	pos;

	pos = min_position(a);
	if (pos <= a->size / 2)
	{
		while (pos-- > 0)
			ra(a);
	}
	else
	{
		while (pos++ < a->size)
			rra(a);
	}
}

void	five(t_stack *a, t_stack *b)
{
	if (!a || !b || a->size < 4 || a->size > 5)
		return ;
	while (a->size > 3)
	{
		min_to_top(a);
		pb(a, b);
	}
	three(a);
	while (b->size > 0)
		pa(a, b);
}

void	two(t_stack *a)
{
	if (a && a->size == 2 && a->top->index > a->top->next->index)
		sa(a);
}
