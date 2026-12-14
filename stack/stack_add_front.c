/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   stack_add_front.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/13 10:22:39 by username         #+#    #+#              */
/*   Updated: 2026/12/13 10:22:39 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	stack_add_front(t_stack *stack, t_node *new)
{
	if (!stack || !new)
		return ;
	new->next = stack->top;
	stack->top = new;
	stack->size++;
}
