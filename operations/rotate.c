/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:05:16 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:05:17 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static t_node	*ft_lstlast(t_node *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}

void ra(t_stack *stacka)
{
    t_node *first;
    t_node *last;

    if (!stacka || stacka->size < 2)
        return ;
    first = stacka->top;
    last = ft_lstlast(first);
    stacka->top = first->next;
    last->next = first;
    first->next = NULL;
}

void rb(t_stack *stackb)
{
    t_node  *first;
    t_node  *last;

    if (!stackb || stackb->size < 2)
        return ;
    first = stackb->top;
    last = ft_lstlast(first);
    stackb->top = first->next;
    last->next = first;
    first->next = NULL;
}
void rr(t_stack *stacka, t_stack *stackb)
{
    t_node  *firstb;
    t_node  *lastb;
    t_node *firsta;
    t_node *lasta;
    if (stacka && stacka->size >= 2)
    {
        firsta = stacka->top;
        lasta = ft_lstlast(firsta);
        stacka->top = firsta->next;
        lasta->next = firsta;
        firsta->next = NULL;
    }
    if (stackb && stackb->size >= 2)
    {
        firstb = stackb->top;
        lastb = ft_lstlast(firstb);
        stackb->top = firstb->next;
        lastb->next = firstb;
        firstb->next = NULL;
    }
}
