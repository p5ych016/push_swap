/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 14:59:17 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/04 15:00:42 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	error_exit(void)
{
	write(2, "Error\n", 6);
	exit(1);
}
======================================

#include "../push_swap.h"

static int	get_min_index(t_stack *stack)
{
	int	min;

	min = stack->index;
	while (stack)
	{
		if (stack->index < min)
			min = stack->index;
		stack = stack->next;
	}
	return (min);
}

static int	get_min_position(t_stack *stack)
{
	int	min;
	int	pos;

	min = get_min_index(stack);
	pos = 0;
	while (stack)
	{
		if (stack->index == min)
			return (pos);
		pos++;
		stack = stack->next;
	}
	return (pos);
}

static void	push_min_to_b(t_stack **a, t_stack **b)
{
	int	pos;
	int	size;

	pos = get_min_position(*a);
	size = stack_size(*a);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			ra(a);
	}
	else
	{
		while (pos++ < size)
			rra(a);
	}
	pb(a, b);
}

void	sort_small(t_stack **a, t_stack **b)
{
	int	size;     

	size = stack_size(*a);
	if (size == 2 && (*a)->index > (*a)->next->index)
		sa(a);
	else if (size == 3)
		sort_three(a);
	else if (size == 4 || size == 5)
	{
		while (stack_size(*a) > 3)
			push_min_to_b(a, b);
		sort_three(a);
		while (*b)
			pa(a, b);
	}
}
