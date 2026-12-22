/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:10:51 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/22 18:10:52 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	small_sort(t_stack *a, t_stack *b)
{
	if (!a || !b)
		return (0);
	if (a->size == 2)
		two(a);
	else if (a->size == 3)
		three(a);
	else if (a->size <= 5 && a->size >= 4)
		five(a, b);
	else
		return (0);
	return (1);
}
