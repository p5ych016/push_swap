/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:39:58 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:39:59 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

int	is_sorted(t_stack *stack)
{
	t_node	*first;
	t_node	*secnd;

	if (!stack || stack->size < 2)
		return (1);
	first = stack->top;
	secnd = first->next;
	while (secnd != NULL)
	{
		if (first->value > secnd->value)
			return (0);
		first = secnd;
		secnd = secnd->next;
	}
	return (1);
}
