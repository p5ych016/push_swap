/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   check_duplicates.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 05:05:22 by username         #+#    #+#              */
/*   Updated: 2026/12/13 10:20:15 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker.h"

int	check_duplicates(t_stack *stack, int nbr)
{
	t_node	*copy;

	if (!stack)
		return (0);
	copy = stack->top;
	while (copy)
	{
		if (copy->value == nbr)
			return (0);
		copy = copy->next;
	}
	return (1);
}
