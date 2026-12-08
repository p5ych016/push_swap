/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:06:06 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:06:07 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int is_sorted(t_stack *stack)
{
    t_node  *first;
    t_node  *secnd;

    if (!stack || stack->size < 2)
        return(1);
    first = stack->top;
    secnd = first->next;
    while (secnd != NULL)
    {
        if (first->value > secnd->value)
            return (0);
        first = secnd;
        secnd = secnd->next;
    }
    return(1);
}