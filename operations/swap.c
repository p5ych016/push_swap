/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:05:19 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:05:20 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void sa(t_stack *stacka)
{
    t_node *first;
    t_node *second;

    if (!stacka || stacka->size < 2)
        return ;
    first = stacka->top;
    second = first->next;
    first->next = second->next;
    second->next = stacka->top;
    stacka->top = second;
}

void sb(t_stack *stackb)
{
    t_node *first;
    t_node *second;

    if (!stackb || stackb->size < 2)
        return ;
    first = stackb->top;
    second = first->next;
    first->next = second->next;
    second->next = stackb->top;
    stackb->top = second;
}


void    ss(t_stack *stacka, t_stack *stackb)
{
    t_node  *firsta;
    t_node  *seconda;
    t_node  *firstb;
    t_node  *secondb;

    if (stacka && stacka->size >= 2)
    {
        firsta = stacka->top;
        seconda = firsta->next;
        firsta->next = seconda->next;
        seconda->next = firsta;
        stacka->top = seconda;
    }
    if (stackb && stackb->size >= 2)
    {
        firstb = stackb->top;
        secondb = firstb->next;
        firstb->next = secondb->next;
        secondb->next = firstb;
        stackb->top = secondb;
    }
}
