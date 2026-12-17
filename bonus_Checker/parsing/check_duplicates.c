/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_duplicates.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:40:17 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:40:18 by ayouikan         ###   ########.fr       */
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
