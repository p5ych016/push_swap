/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   choose_sort.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/13 10:22:50 by username         #+#    #+#              */
/*   Updated: 2026/12/13 10:22:50 by username        ###   ########.fr        */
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
