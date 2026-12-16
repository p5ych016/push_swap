/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:42:29 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:42:30 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	adaptive_sort(t_stack *a, t_stack *b)
{
	double	dis;

	if (!a || !b || a->size < 2)
		return ;
	if (is_sorted(a))
		return ;
	dis = compute_disorder(a);
	if (dis < 0.2)
		selection_sort(a, b);
	else if (dis < 0.5)
		medium_sort(a, b);
	else
		radix_sort(a, b);
}
