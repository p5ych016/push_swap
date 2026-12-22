/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:10:28 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/22 18:10:29 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	find_min_pos(t_stack *a)
{
	t_node	*node;
	t_node	*compare;
	int		pos;
	int		min_pos;

	if (!a->top || a->size < 2)
		return (0);
	node = a->top;
	compare = a->top;
	pos = 0;
	min_pos = 0;
	while (compare != NULL)
	{
		if (node->value > compare->value)
		{
			node = compare;
			min_pos = pos;
		}
		pos++;
		compare = compare->next;
	}
	return (min_pos);
}

static void	move_to_top(t_stack *a, int pos)
{
	int	size;
	int	half;
	int	i;

	size = a->size;
	half = size / 2;
	i = 0;
	if (pos <= half)
	{
		while (i < pos)
		{
			ra(a);
			i++;
		}
	}
	if (pos > half)
	{
		while (i < size - pos)
		{
			rra(a);
			i++;
		}
	}
}

void	selection_sort(t_stack *a, t_stack *b)
{
	int	pos;

	if (!a || !b)
		return ;
	if (small_sort(a, b))
		return ;
	while (a->size > 0)
	{
		pos = find_min_pos(a);
		move_to_top(a, pos);
		pb(a, b);
	}
	while (b->size > 0)
	{
		pa(a, b);
	}
}
