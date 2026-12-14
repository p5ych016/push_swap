/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   free_stack.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/13 10:22:23 by username         #+#    #+#              */
/*   Updated: 2026/12/13 10:22:23 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	free_stack(t_stack *stack)
{
	t_node	*next;
	t_node	*current;

	if (!stack)
		return ;
	current = stack->top;
	while (current != NULL)
	{
		next = current->next;
		free(current);
		current = next;
	}
	stack->top = NULL;
	stack->size = 0;
}
