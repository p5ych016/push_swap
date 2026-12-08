/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:05:09 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:05:10 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    pa(t_stack *stacka, t_stack *stackb)
{
    t_node  *firsta;
    t_node  *firstb;

    if (!stacka || !stackb || stackb->size == 0)
        return ;
    firstb = stackb->top;
    stackb->top = firstb->next;
    firsta = stacka->top;
    stacka->top = firstb;
    firstb->next = firsta;
    stackb->size--;
    stacka->size++;
}

void    pb(t_stack *stacka, t_stack *stackb)
{
    t_node  *firsta;
    t_node  *firstb;

    if (!stacka || !stackb || stacka->size == 0)
        return ;
    firsta = stacka->top;
    stacka->top = firsta->next;
    firstb = stackb->top;
    stackb->top = firsta;
    firsta->next = firstb;
    stacka->size--;
    stackb->size++;
}
