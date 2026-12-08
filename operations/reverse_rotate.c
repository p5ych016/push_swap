/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:05:12 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:05:13 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static t_node *ft_lstlast(t_node *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}

static t_node *ft_Search_bef(t_node *lst, t_node *last)
{
    	if (!lst)
		return (NULL);
	while (lst->next != last)
	{
		lst = lst->next;
	}
	return (lst);
}

void rra(t_stack *stacka)
{
    t_node  *first;
    t_node  *bef;
    t_node  *last;
    
    if (!stacka || stacka->size < 2)
        return ;
    first = stacka->top;
    last = ft_lstlast(first);
    bef = ft_Search_bef(first, last);
    bef->next = NULL;
    last->next = first;
    stacka->top = last;
}
void rrb(t_stack *stackb)
{
    t_node  *first;
    t_node  *bef;
    t_node  *last;
    
    if (!stackb || stackb->size < 2)
        return ;
    first = stackb->top;
    last = ft_lstlast(first);
    bef = ft_Search_bef(first, last);
    bef->next = NULL;
    last->next = first;
    stackb->top = last;
}

void rrr(t_stack *stacka, t_stack *stackb)
{
    t_node  *firsta;
    t_node  *befa;
    t_node  *lasta;
    t_node  *firstb;
    t_node  *befb;
    t_node  *lastb;
    
    if (stacka && stacka->size >= 2)
    {
        firsta = stacka->top;
        lasta = ft_lstlast(firsta);
        befa = ft_Search_bef(firsta, lasta);
        befa->next = NULL;
        lasta->next = firsta;
        stacka->top = lasta;
    }
    if (stackb && stackb->size >= 2)
    {
        firstb = stackb->top;
        lastb = ft_lstlast(firstb);
        befb = ft_Search_bef(firstb, lastb);
        befb->next = NULL;
        lastb->next = firstb;
        stackb->top = lastb;
    }
}
