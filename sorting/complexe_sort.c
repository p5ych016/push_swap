/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   complexe_sort.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 05:05:35 by username         #+#    #+#              */
/*   Updated: 2026/12/13 10:07:19 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	get_max_bits(int size)
{
	unsigned int	max_index;
	int				bits;

	if (size <= 1)
		return (0);
	max_index = size - 1;
	bits = 0;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

static void	radix_pass(t_stack *a, t_stack *b, int bit, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (((a->top->index >> bit) & 1) == 0)
			pb(a, b);
		else
			ra(a);
		i++;
	}
	while (b->size > 0)
		pa(a, b);
}

void	radix_sort(t_stack *a, t_stack *b)
{
	int	max_bits;
	int	bit;
	int	size;

	if (!a || !b)
		return ;
	size = a->size;
	if (size < 2)
		return ;
	max_bits = get_max_bits(size);
	bit = 0;
	while (bit < max_bits)
	{
		radix_pass(a, b, bit, size);
		bit++;
	}
}
