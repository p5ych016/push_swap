/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:10:18 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/22 18:10:20 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	chunk(int size)
{
	int	i;

	i = 1;
	while (i * i <= size)
	{
		i++;
	}
	i--;
	return (2 * i);
}

static void	push_chunks(t_stack *a, t_stack *b, size_t limit)
{
	int	i;
	int	step;

	step = chunk(a->size + b->size);
	i = step;
	while (a->size > 0 && i > 0)
	{
		if (a->top->index < limit)
		{
			pb(a, b);
			i--;
			if (b->top->index < limit - step / 2 && b->top->next)
				rb(b);
		}
		else
			ra(a);
	}
}

static size_t	max_position(t_stack *b)
{
	t_node	*current;
	size_t	max;
	size_t	pos;
	size_t	max_pos;

	current = b->top;
	max = current->index;
	pos = 0;
	max_pos = 0;
	while (current)
	{
		if (current->index > max)
		{
			max = current->index;
			max_pos = pos;
		}
		current = current->next;
		pos++;
	}
	return (max_pos);
}

static void	back(t_stack *a, t_stack *b)
{
	size_t	pos;

	while (b->size > 0)
	{
		pos = max_position(b);
		if (pos == 0)
			pa(a, b);
		else
		{
			if (pos <= b->size / 2)
				rb(b);
			else
				rrb(b);
		}
	}
}

void	medium_sort(t_stack *a, t_stack *b)
{
	int		chunks;
	size_t	limit;

	if (is_sorted(a))
		return ;
	if (small_sort(a, b))
		return ;
	chunks = chunk(a->size);
	limit = chunks;
	while (a->size > 0)
	{
		push_chunks(a, b, limit);
		limit = chunks + limit;
	}
	back(a, b);
}
