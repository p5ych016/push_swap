/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:44:09 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:44:10 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double	compute_disorder(t_stack *a)
{
	size_t	mistakes;
	size_t	total_pairs;
	size_t	n;
	t_node	*node;
	t_node	*comp;

	node = a->top;
	mistakes = 0;
	total_pairs = 0;
	while (node)
	{
		n = 0;
		comp = node->next;
		while (comp != NULL)
		{
			if (comp->index < node->index)
				mistakes++;
			comp = comp->next;
			n++;
		}
		node = node->next;
		total_pairs += n;
	}
	return ((double) mistakes / total_pairs);
}
