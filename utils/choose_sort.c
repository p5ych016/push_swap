/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   choose_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:43:59 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:44:00 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	choose_sort(t_stack *a, t_stack *b, int n)
{
	if (n == 1)
		selection_sort(a, b);
	else if (n == 2)
		medium_sort(a, b);
	else if (n == 3)
		radix_sort(a, b);
	else
		adaptive_sort(a, b);
}
