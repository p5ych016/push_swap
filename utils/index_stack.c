/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   index_stack.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 05:06:04 by username         #+#    #+#              */
/*   Updated: 2026/12/13 10:23:34 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	index_stack(t_stack *stack)
{
	t_node	*node;
	t_node	*compare;

	if (!stack || !stack->top)
		return ;
	node = stack->top;
	while (node != NULL)
	{
		node->index = 0;
		compare = stack->top;
		while (compare != NULL)
		{
			if (node->value > compare->value)
				node->index++;
			compare = compare->next;
		}
		node = node->next;
	}
}
