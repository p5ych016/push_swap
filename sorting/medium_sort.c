/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:42:41 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/20 21:01:45 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	push_chunk(t_stack *a, t_stack *b, size_t start, size_t end)
{
	size_t	count;

	count = end - start;
	while (count > 0)
	{
		if (a->top->index >= start && a->top->index < end)
		{
			pb(a, b);
			if (b->top->index < (start + end) / 2)
			{
				rb(b);
			}
			count--;
		}
		else
		{
			ra(a);
		}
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

static void	bring_max_top(t_stack *b)
{
	size_t pos;

	pos = max_position(b);
	if (pos <= b->size / 2)
	{
		while (pos > 0)
		{
			rb(b);
			pos--;
		}
	}
	else
	{
		pos = b->size - pos;
		while (pos > 0)
		{
			rrb(b);
			pos--;
		}
	}
}

void	medium_sort(t_stack *a, t_stack *b)
{
	size_t	total;
	size_t	chunk_size;
	size_t	start;
	size_t	end;
	int nbr_chunk;

	if (!a || !b || a->size < 2)
		return ;
	total = a->size;
	nbr_chunk = ft_sqrt(total);
	chunk_size = (total + nbr_chunk - 1) / nbr_chunk;
	start = 0;
	while (start < total)
	{
		end = start + chunk_size;
		if (end > total)
			end = total;
		push_chunk(a, b, start, end);
		start = end;
	}
	while (b->size > 0)
	{
		bring_max_top(b);
		pa(a, b);
	}
}
